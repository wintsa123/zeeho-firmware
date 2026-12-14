// 功能：实现 utf8ncmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：utf8ncmp
// 地址：0x142710
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int utf8ncmp(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (param_3 == 0) {
    return 0;
  }
  pbVar4 = (byte *)(param_2 + -1);
  pbVar3 = (byte *)(param_1 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4;
    if (bVar1 == 0) {
      return -(uint)(bVar2 != 0);
    }
    if (bVar1 < bVar2) {
      return -1;
    }
    if (bVar2 < bVar1) {
      return 1;
    }
  } while (pbVar3 != (byte *)(param_3 + -1 + param_1));
  return 0;
}
