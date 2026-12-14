// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415bad88、semop、FUN_414d7bdc、__errno_location、FUN_415bad20，使用字符串 "QSystemSemaphore::modifySemaphore"，根据条件分支处理，包含循环遍历。
// 名称：FUN_415baff0
// 地址：0x415baff0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415baff0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined *local_24;
  sembuf local_20 [2];

  iVar1 = FUN_415bad88(param_1,0);
  uVar2 = 0;
  if (iVar1 != -1) {
    local_20[0].sem_num = 0;
    local_20[0].sem_op = (short)param_2;
    local_20[0].sem_flg = 0x1000;
    do {
      iVar1 = semop(*(int *)(param_1 + 0xc),local_20,1);
      if (iVar1 != -1) {
        local_24 = QArrayData::shared_null;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        QString::operator=((QString *)(param_1 + 0x18),(QString *)&local_24);
        FUN_414d7bdc((QString *)&local_24);
        return 1;
      }
      piVar3 = __errno_location();
      iVar1 = *piVar3;
    } while (iVar1 == 4);
    if ((iVar1 == 0x16) || (iVar1 == 0x2b)) {
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      FUN_415bad20(param_1);
      FUN_415bad88(param_1,0);
      uVar2 = FUN_415baff0(param_1,param_2);
    }
    else {
      local_24 = (undefined *)QString::fromLatin1_helper("QSystemSemaphore::modifySemaphore",0x21);
      FUN_415bab3c(param_1,&local_24);
      FUN_414d7bdc(&local_24);
      uVar2 = 0;
    }
  }
  return uVar2;
}
