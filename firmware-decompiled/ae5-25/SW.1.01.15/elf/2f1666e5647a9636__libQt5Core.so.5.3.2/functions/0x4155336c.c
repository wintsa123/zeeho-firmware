// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41552c48、FUN_41552988、QFileInfo::fileName、FUN_414dc9cc、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4155336c
// 地址：0x4155336c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155336c(uint param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_30;
  int local_2c [2];

  iVar3 = *param_2;
  iVar4 = *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8);
  if (0 < iVar4) {
    if ((iVar4 == 1) || ((param_1 & 3) == 3)) {
      if ((param_4 != (int *)0x0) && (iVar3 != *param_4)) {
        FUN_41552c48(local_2c,param_2);
        iVar3 = *param_4;
        *param_4 = local_2c[0];
        local_2c[0] = iVar3;
        FUN_41552988(local_2c);
      }
      if (param_3 != 0) {
        iVar3 = 0;
        do {
          QFileInfo::fileName();
          FUN_414dc9cc(param_3,local_2c);
          iVar3 = iVar3 + 1;
          FUN_414d7bdc(local_2c);
        } while (iVar3 != iVar4);
      }
    }
    else {
      if (iVar4 < 0xaaaaaab) {
        uVar1 = iVar4 * 0xc + 8;
      }
      else {
        uVar1 = 0xffffffff;
      }
      puVar2 = operator_new__(uVar1);
      local_30 = puVar2 + 2;
      *puVar2 = 0xc;
      puVar2[1] = iVar4;
      puVar2 = local_30;
      iVar3 = iVar4;
      do {
        iVar3 = iVar3 + -1;
        *puVar2 = QArrayData::shared_null;
        puVar2[1] = QArrayData::shared_null;
        QFileInfo::QFileInfo((QFileInfo *)(puVar2 + 2));
        puVar2 = puVar2 + 3;
      } while (iVar3 != 0);
      iVar3 = 0;
      do {
        QFileInfo::operator=
                  ((QFileInfo *)(local_30 + iVar3 * 3 + 2),
                   (QFileInfo *)(*param_2 + 0x10 + (*(int *)(*param_2 + 8) + iVar3) * 4));
        puVar2 = local_30;
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar4);
      puVar6 = local_30 + iVar4 * 3;
      if (puVar6 != local_30) {
        FUN_415532bc(local_30,puVar6,(0x1f - LZCOUNT((iVar4 * 0xc >> 2) * -0x55555555)) * 2,param_1)
        ;
        if (iVar4 * 0xc < 0xc1) {
          FUN_41552eec(puVar2,puVar6,param_1);
        }
        else {
          puVar5 = puVar2 + 0x30;
          FUN_41552eec(puVar2,puVar5,param_1);
          for (; puVar6 != puVar5; puVar5 = puVar5 + 3) {
            FUN_41552e9c(puVar5,param_1);
          }
        }
      }
      if (param_4 != (int *)0x0) {
        iVar3 = 0;
        do {
          FUN_41552d6e(param_4,local_30 + iVar3 * 3 + 2);
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar4);
      }
      if (param_3 != 0) {
        iVar3 = 0;
        do {
          QFileInfo::fileName();
          FUN_414dc9cc(param_3,local_2c);
          iVar3 = iVar3 + 1;
          FUN_414d7bdc(local_2c);
        } while (iVar3 != iVar4);
      }
      FUN_41552808(&local_30);
    }
  }
  return;
}
