// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::firstNode、FUN_4155cf08、FUN_414d7b48、FUN_4155c934、FUN_414d7bbc，操作全局量 LAB_4155cfe4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4155cf5a
// 地址：0x4155cf5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155cf5a(int *param_1,int *param_2)

{
  QHashData *this;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_38;
  int local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  this = (QHashData *)*param_1;
  if (*(int *)(this + 0xc) == *(int *)((QHashData *)*param_2 + 0xc)) {
    if (this != (QHashData *)*param_2) {
      local_38 = QHashData::firstNode(this);
      while (local_38 != *param_1) {
        iVar5 = local_38 + 8;
        piVar2 = (int *)FUN_4155cf08(param_2,iVar5,0);
        local_34 = *piVar2;
        do {
          iVar4 = local_34;
          if ((local_34 == *param_2) || (iVar3 = FUN_414d7b48(local_34 + 8,iVar5), iVar3 == 0))
          goto LAB_4155cfe4;
          if ((*(int *)(*(int *)(local_38 + 0x10) + 4) == 0) &&
             (*(int *)(*(int *)(iVar4 + 0x10) + 4) == 0)) {
            iVar4 = operator==((QString *)(local_38 + 0x14),(QString *)(iVar4 + 0x14));
          }
          else {
            FUN_4155c934(auStack_2c,local_38 + 0x10);
            FUN_4155c934(auStack_30,iVar4 + 0x10);
            iVar4 = FUN_414d7b48(auStack_2c,auStack_30);
            FUN_414d7bbc(auStack_30);
            FUN_414d7bbc(auStack_2c);
          }
          if (iVar4 == 0) goto LAB_4155cfe4;
          FUN_4155c8f2(&local_38);
          FUN_4155c8f2(&local_34);
        } while ((local_38 != *param_1) && (iVar4 = FUN_414d7b48(local_38 + 8,iVar5), iVar4 != 0));
      }
    }
    uVar1 = 1;
  }
  else {
LAB_4155cfe4:
    uVar1 = 0;
  }
  return uVar1;
}
