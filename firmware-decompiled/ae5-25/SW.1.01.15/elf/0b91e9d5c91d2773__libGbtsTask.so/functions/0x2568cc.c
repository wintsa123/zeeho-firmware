// 功能：实现 sdc_fn_connect_cfm_neg：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、FUN_002554ac，使用字符串 "%s result:0x%x"，并访问全局量 DAT_0047f314，根据条件分支处理。
// 名称：sdc_fn_connect_cfm_neg
// 地址：0x2568cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdc_fn_connect_cfm_neg(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  DAT_0047f314 = (ushort)*(undefined4 *)(param_1 + 0x18);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s result:0x%x","sdc_fn_connect_cfm_neg",
                        *(undefined4 *)(param_1 + 0x18));
  }
  iVar2 = __stack_chk_guard;
  if (DAT_0047f339 == '\0') {
    DAT_0047f316 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar1 = ap_is_log_enable(param_1,param_2);
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","sdc_fn_disconnected",DAT_0047f314);
  }
  if (DAT_0047f339 == '\0') {
    if (DAT_0047f2ec != '\0') {
LAB_00256850:
      FUN_002554ac();
      if (DAT_0047f339 != '\0') goto LAB_002567f0;
    }
  }
  else {
    bVar3 = 0x1806 < DAT_0047f314;
    if (DAT_0047f314 != 0x1807) {
      bVar3 = 0x17fd < (ushort)(DAT_0047f314 - 1);
    }
    if (!bVar3 || (DAT_0047f314 == 0x1807 || (ushort)(DAT_0047f314 - 1) == 0x17fe)) {
      Send_SDC_opensearch_Cfm(DAT_0047f33a);
      _DAT_0047f33c = CONCAT31(DAT_0047f33c_1,(char)_DAT_0047f33c + -1);
      goto LAB_0025680a;
    }
    if (DAT_0047f2ec != '\0') goto LAB_00256850;
LAB_002567f0:
    Send_SDC_CloseSearch_Ind(DAT_0047f33a,0x1812);
  }
  _DAT_0047f338 = (ushort)DAT_0047f338;
LAB_0025680a:
  FUN_00255318();
  DAT_0047f320 = 0;
  _DAT_0047f330 = _DAT_0047f330 & 0xff000000;
  DAT_0047f324 = 0;
  DAT_0047f328 = 0;
  DAT_0047f32c = 0;
  _DAT_0047f338 = 0;
  _DAT_0047f33c = 0;
  DAT_0047f336 = 0x3fd;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
