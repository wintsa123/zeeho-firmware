// 功能：实现 socket_on_spp_data：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、spp_get_channel_by_connect、__android_log_print、write，使用字符串 "sppdataind spp_id:%d,channel:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：socket_on_spp_data
// 地址：0x2bbad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void socket_on_spp_data(uint param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    uVar4 = spp_get_channel_by_connect(param_1);
    __android_log_print(4,&DAT_002fd634,"sppdataind spp_id:%d,channel:%d",param_1,uVar4);
  }
  if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
    pcVar5 = &DAT_00486248;
    iVar2 = 0;
    do {
      if ((*pcVar5 != '\0') && ((byte)pcVar5[8] == param_1)) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          uVar6 = (&DAT_0048624c)[iVar2 * 10];
          uVar4 = spp_get_channel_by_connect(param_1);
          __android_log_print(4,&DAT_002fd634,"sndto fd:%d,spp_id:%d,channel:%d",uVar6,param_1,uVar4
                             );
        }
        if (iVar1 == __stack_chk_guard) {
          write((&DAT_0048624c)[iVar2 * 10],param_2,param_3);
          return;
        }
        goto LAB_002bbbac;
      }
      iVar2 = iVar2 + 1;
      pcVar5 = pcVar5 + 0x28;
    } while (iVar2 != 10);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002bbbac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
