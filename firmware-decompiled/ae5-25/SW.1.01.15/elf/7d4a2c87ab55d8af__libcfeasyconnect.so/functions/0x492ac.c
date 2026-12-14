// 功能：CfEasyConnectActivity::getProperty：把对象 +0xc 处的共享属性数据指针复制到返回值，并增加该共享数据（+0x10 指针）的引用计数。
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
