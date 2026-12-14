// 功能：实现 LocateAdditionals：处理相关业务逻辑；调用 LocateAuthorities、skipResourceRecord，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：LocateAdditionals
// 地址：0x153bc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void LocateAdditionals(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = LocateAuthorities();
  if (*(short *)(param_1 + 8) != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      uVar1 = skipResourceRecord(param_1,uVar1,param_2);
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return;
}
