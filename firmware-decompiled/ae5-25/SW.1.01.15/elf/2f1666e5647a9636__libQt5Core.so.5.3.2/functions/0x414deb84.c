// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414deb84
// 地址：0x414deb84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414deb84(uint *param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  do {
    ExclusiveAccess(param_1);
    uVar3 = *param_1;
    uVar2 = uVar3 ^ param_2;
    bVar4 = uVar2 == 0;
    if (bVar4) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      uVar2 = 1;
      if (bVar1) {
        uVar2 = 0;
        *param_1 = param_3;
      }
    }
  } while (bVar4 && uVar2 == 1);
  *param_4 = uVar3;
  return uVar2 == 0;
}
