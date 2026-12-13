// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x21f74
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<accessory::INotifierShell>::BnInterface() */

void android::BnInterface<accessory::INotifierShell>::BnInterface(void)

{
  INotifierShell *in_r0;
  int *in_r1;
  int iVar1;
  int iVar2;

  accessory::INotifierShell::INotifierShell(in_r0);
  android::BBinder::BBinder((BBinder *)(in_r0 + 8));
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)in_r0 = iVar2;
  *(int *)(in_r0 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(in_r0 + 4) = in_r1[0xd];
  *(int *)(in_r0 + 8) = in_r1[0xe];
  return;
}
