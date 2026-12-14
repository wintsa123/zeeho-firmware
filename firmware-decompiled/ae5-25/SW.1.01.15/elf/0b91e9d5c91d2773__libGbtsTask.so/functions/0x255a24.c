// 功能：实现 SDC_Auto_Connect_Confirm：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、fsm_16bit_run、__stack_chk_fail，使用字符串 "%s result:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：SDC_Auto_Connect_Confirm
// 地址：0x255a24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Auto_Connect_Confirm(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s result:0x%x","SDC_Auto_Connect_Confirm",
                        *(undefined4 *)(param_1 + 0x18));
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 1) goto LAB_00255a64;
  if (iVar2 == 0) {
    uVar3 = 5;
  }
  else {
    if (iVar2 == 0x817) {
      DAT_0047f328._0_2_ = *(short *)(param_1 + 4);
      goto LAB_00255a64;
    }
    if (iVar2 == 0x818) goto LAB_00255a64;
    uVar3 = 4;
  }
  if ((short)DAT_0047f328 == *(short *)(param_1 + 4)) {
    fsm_16bit_run(&sdc_fsm,&DAT_0047f333,uVar3,param_1,0);
  }
LAB_00255a64:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
