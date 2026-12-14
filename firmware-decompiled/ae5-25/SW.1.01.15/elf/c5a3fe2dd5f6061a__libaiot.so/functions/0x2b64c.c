// 功能：实现 mbedtls_md_clone：复制、移动或整理数据；根据条件分支处理，使用常量 0xffffaf00，返回处理结果，反编译提示：通过 iVar3 + 0x28 处的函数指针间接调用。
// 名称：mbedtls_md_clone
// 地址：0x2b64c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_md_clone(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((((param_1 == (int *)0x0) || (iVar3 = *param_1, iVar3 == 0)) || (param_2 == (int *)0x0)) ||
     ((iVar2 = *param_2, iVar2 == 0 || (iVar3 != iVar2)))) {
    uVar1 = 0xffffaf00;
  }
  else {
    (**(code **)(iVar3 + 0x28))(param_1[1],param_2[1],iVar2,*(code **)(iVar3 + 0x28),param_4);
    uVar1 = 0;
  }
  return uVar1;
}
