// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415baaec、FUN_414dabe4、FUN_414f8bc8、QString::arg、FUN_414d7bdc，使用字符串 "%1: key is empty"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ba508
// 地址：0x415ba508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415ba508(int param_1)

{
  int iVar1;
  key_t kVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;

  iVar4 = *(int *)(param_1 + 0x60);
  if (iVar4 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x4c) + 4) == 0) {
      FUN_415baaec(auStack_2c,"%1: key is empty",0,0xffffffff);
      FUN_414dabe4(&local_20,"QSharedMemory::handle:");
      FUN_414f8bc8(auStack_28,local_20,uStack_1c);
      QString::arg(&local_24,auStack_2c,auStack_28,0,0x20);
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = local_24;
      local_24 = uVar3;
      FUN_414d7bdc(&local_24);
      FUN_414d7bdc(auStack_28);
      iVar4 = 0;
      FUN_414d7bdc(auStack_2c);
      *(undefined4 *)(param_1 + 0x50) = 3;
    }
    else {
      iVar1 = QFile::exists((QString *)(param_1 + 0x4c));
      if (iVar1 == 0) {
        FUN_415baaec(auStack_2c,"%1: UNIX key file doesn\'t exist",0,0xffffffff);
        FUN_414dabe4(&local_20,"QSharedMemory::handle:");
        FUN_414f8bc8(auStack_28,local_20,uStack_1c);
        QString::arg(&local_24,auStack_2c,auStack_28,0,0x20);
        uVar3 = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x54) = local_24;
        local_24 = uVar3;
        FUN_414d7bdc(&local_24);
        FUN_414d7bdc(auStack_28);
        FUN_414d7bdc(auStack_2c);
        *(undefined4 *)(param_1 + 0x50) = 5;
      }
      else {
        FUN_414dc7d4(&local_20,(QString *)(param_1 + 0x4c));
        kVar2 = ftok((char *)(*(int *)(local_20 + 0xc) + local_20),0x51);
        *(key_t *)(param_1 + 0x60) = kVar2;
        FUN_414d7bbc(&local_20);
        if (*(int *)(param_1 + 0x60) == -1) {
          FUN_415baaec(auStack_2c,"%1: ftok failed",0);
          FUN_414dabe4(&local_20,"QSharedMemory::handle:");
          FUN_414f8bc8(auStack_28,local_20,uStack_1c);
          QString::arg(&local_24,auStack_2c,auStack_28,0,0x20);
          uVar3 = *(undefined4 *)(param_1 + 0x54);
          *(undefined4 *)(param_1 + 0x54) = local_24;
          local_24 = uVar3;
          FUN_414d7bdc(&local_24);
          FUN_414d7bdc(auStack_28);
          FUN_414d7bdc(auStack_2c);
          *(undefined4 *)(param_1 + 0x50) = 3;
          *(undefined4 *)(param_1 + 0x60) = 0;
        }
        iVar4 = *(int *)(param_1 + 0x60);
      }
    }
  }
  return iVar4;
}
