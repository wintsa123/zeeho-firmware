// 功能：实现 xmlValidateNmtokensValue：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、FUN_0004c5a0，操作全局量 LAB_0004c8f6，根据条件分支处理，包含循环遍历。
// 名称：xmlValidateNmtokensValue
// 地址：0x4eb60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlValidateNmtokensValue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_1c;

  if (param_1 == 0) {
    return false;
  }
  uVar5 = 0;
  local_1c = param_1;
  iVar2 = xmlStringCurrentChar(0,param_1,&local_1c,param_4,0);
  param_1 = param_1 + local_1c;
  while (((iVar2 < 0x100 && (iVar2 - 9U < 0x18)) &&
         (uVar4 = ~(0x800013U >> (iVar2 - 9U & 0xff)), (uVar4 & 1) == 0))) {
    iVar2 = xmlStringCurrentChar(0,param_1,&local_1c,uVar4,uVar5);
    param_1 = param_1 + local_1c;
  }
  iVar3 = FUN_0004c5a0(0,iVar2);
  if (iVar3 == 0) {
LAB_0004c8f6:
    bVar1 = false;
  }
  else {
    while (iVar3 = FUN_0004c5a0(0,iVar2), iVar3 != 0) {
      iVar2 = xmlStringCurrentChar(0,param_1,&local_1c);
      param_1 = param_1 + local_1c;
    }
    while (iVar2 == 0x20) {
      do {
        iVar2 = xmlStringCurrentChar(0,param_1,&local_1c);
        param_1 = param_1 + local_1c;
      } while (iVar2 == 0x20);
      if (iVar2 == 0) {
        return true;
      }
      iVar2 = FUN_0004c5a0(0,iVar2);
      if (iVar2 == 0) goto LAB_0004c8f6;
      do {
        iVar2 = xmlStringCurrentChar(0,param_1,&local_1c);
        param_1 = param_1 + local_1c;
        iVar3 = FUN_0004c5a0(0,iVar2);
      } while (iVar3 != 0);
    }
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
