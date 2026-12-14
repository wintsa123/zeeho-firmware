// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMetaMethod::methodType、FUN_4159f15a、FUN_4159f168、FUN_4159c7da、FUN_414d7b48，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4159d6e6
// 地址：0x4159d6e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159d6e6(QMetaMethod *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar1 = QMetaMethod::methodType(param_1);
  if (iVar1 == 1) {
    iVar1 = FUN_4159f15a(param_1);
    iVar2 = FUN_4159f15a(param_2);
    if (iVar2 <= iVar1) {
      uVar4 = *(undefined4 *)param_1;
      uVar5 = *param_2;
      iVar1 = 0;
      do {
        iVar2 = FUN_4159f15a(param_2);
        if (iVar2 <= iVar1) {
          return 1;
        }
        iVar2 = FUN_4159f168(param_1,iVar1);
        iVar3 = FUN_4159f168(param_2,iVar1);
        if ((iVar2 < 0) || (iVar3 < 0)) {
          FUN_4159c7da(auStack_30,uVar4);
          FUN_4159c7da(auStack_2c,uVar5,iVar3);
          iVar2 = FUN_414d7b48(auStack_30,auStack_2c);
          if (iVar2 == 0) {
            FUN_414d7bbc(auStack_2c);
            FUN_414d7bbc(auStack_30);
            return 0;
          }
          FUN_414d7bbc(auStack_2c);
          FUN_414d7bbc(auStack_30);
        }
        else {
          iVar2 = FUN_4159c856(uVar4,iVar2);
          iVar3 = FUN_4159c856(uVar5,iVar3);
          if (iVar2 != iVar3) {
            return 0;
          }
        }
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  return 0;
}
