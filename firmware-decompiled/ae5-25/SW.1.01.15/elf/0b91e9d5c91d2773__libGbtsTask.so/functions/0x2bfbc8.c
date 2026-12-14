// 功能：实现 default_setting_ProductId：处理相关业务逻辑；调用 cJSON_GetObjectItem、ap_is_log_enable、get_log_level、__android_log_print、strtol，使用字符串 "ProductId"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_ProductId
// 地址：0x2bfbc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_ProductId(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = cJSON_GetObjectItem(g_default_seting_json,"ProductId");
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s item is null","ProductId");
      uVar4 = 0;
      goto LAB_002bfbfa;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"default_setting_ProductId:%s",
                          *(undefined4 *)(iVar2 + 0x10));
    }
    if (**(char **)(iVar2 + 0x10) != '\0') {
      uVar5 = strtol(*(char **)(iVar2 + 0x10),(char **)0x0,0x10);
      uVar4 = uVar5 & 0xffff;
      DAT_00486420 = (undefined2)uVar5;
      goto LAB_002bfbfa;
    }
  }
  uVar4 = 0;
LAB_002bfbfa:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
