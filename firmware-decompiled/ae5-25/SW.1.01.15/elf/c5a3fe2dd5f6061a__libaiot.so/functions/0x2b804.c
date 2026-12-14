// 功能：实现 mbedtls_md_hmac_finish：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x5100，返回处理结果。
// 名称：mbedtls_md_hmac_finish
// 地址：0x2b804
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_md_hmac_finish(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [68];

  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) ||
     (iVar2 = param_1[2], iVar2 == 0)) {
    iVar1 = -0x5100;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar1 = (**(code **)(iVar1 + 0x18))(param_1[1],auStack_60);
    if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x10))(param_1[1]), iVar1 == 0)) {
      iVar1 = (**(code **)(*param_1 + 0x14))
                        (param_1[1],iVar2 + iVar3,*(undefined4 *)(*param_1 + 0xc));
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*param_1 + 0x14))(param_1[1],auStack_60,*(undefined4 *)(*param_1 + 8));
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*param_1 + 0x18))(param_1[1],param_2);
        }
      }
    }
  }
  return iVar1;
}
