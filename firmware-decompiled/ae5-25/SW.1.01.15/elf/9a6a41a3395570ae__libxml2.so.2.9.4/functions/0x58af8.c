// 功能：实现 xmlValidateNmtokensValue：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、FUN_00055be0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlValidateNmtokensValue
// 地址：0x58af8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlValidateNmtokensValue(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_1c;

  if (param_1 == 0) {
    return false;
  }
  iVar1 = xmlStringCurrentChar(0,param_1,&local_1c);
  param_1 = param_1 + local_1c;
  if ((iVar1 < 0x100) && (uVar3 = iVar1 - 9, uVar3 < 0x18)) {
    while ((int)((0x800013U >> (uVar3 & 0xff)) << 0x1f) < 0) {
      iVar1 = xmlStringCurrentChar(0,param_1,&local_1c);
      param_1 = param_1 + local_1c;
      uVar3 = iVar1 - 9;
      if ((0xff < iVar1) || (0x17 < uVar3)) break;
    }
  }
  iVar2 = FUN_00055be0(0,iVar1);
  if (iVar2 != 0) {
    while (iVar2 = FUN_00055be0(0,iVar1), iVar2 != 0) {
      iVar1 = xmlStringCurrentChar(0,param_1,&local_1c);
      param_1 = param_1 + local_1c;
    }
    while( true ) {
      if (iVar1 != 0x20) {
        return iVar1 == 0;
      }
      do {
        iVar1 = xmlStringCurrentChar(0,param_1,&local_1c);
        param_1 = param_1 + local_1c;
      } while (iVar1 == 0x20);
      if (iVar1 == 0) {
        return true;
      }
      iVar1 = FUN_00055be0(0,iVar1);
      if (iVar1 == 0) break;
      iVar1 = xmlStringCurrentChar(0,param_1,&local_1c);
      param_1 = param_1 + local_1c;
      while (iVar2 = FUN_00055be0(0,iVar1), iVar2 != 0) {
        iVar1 = xmlStringCurrentChar(0,param_1,&local_1c);
        param_1 = param_1 + local_1c;
      }
    }
  }
  return false;
}
