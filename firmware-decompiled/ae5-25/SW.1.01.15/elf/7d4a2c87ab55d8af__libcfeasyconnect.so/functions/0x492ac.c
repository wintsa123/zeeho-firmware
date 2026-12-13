// 功能：功能未能确认；函数体调用了 FUN_00049296。
// 名称：getProperty
// 地址：0x492ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectActivity::getProperty() */

void CfEasyConnectActivity::getProperty(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  *in_r0 = *(undefined4 *)(in_r1 + 0xc);
  iVar1 = *(int *)(in_r1 + 0x10);
  in_r0[1] = iVar1;
  if (iVar1 != 0) {
    FUN_00049296(in_r0 + 1);
  }
  return;
}
