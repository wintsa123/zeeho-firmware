// 功能：实现 availableCodecs：处理相关业务逻辑；调用 QTextCodec::availableCodecs、FUN_415bb868、FUN_414de02c、FUN_415b78b8、FUN_415bbd48，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：availableCodecs
// 地址：0x415bc56a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::availableCodecs() */

QTextCodec * __thiscall QTextCodec::availableCodecs(QTextCodec *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined1 auStack_2c [4];
  uint *local_28;
  uint *local_24 [2];

  uVar1 = FUN_415bb868();
  FUN_414de02c(auStack_2c,uVar1);
  iVar2 = FUN_415b78b8();
  if (*(int *)(*(int *)(iVar2 + 8) + 0xc) == *(int *)(*(int *)(iVar2 + 8) + 8)) {
    FUN_415bbd48();
  }
  iVar6 = 0;
  *(undefined1 **)this = QListData::shared_null;
  while( true ) {
    iVar4 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar6) break;
    (**(code **)**(undefined4 **)(iVar4 + (*(int *)(iVar4 + 8) + iVar6) * 4 + 0x10))
              ((QListData *)&local_28);
    if (**(uint **)this < 2) {
      local_24[0] = local_28;
      FUN_414d5462();
      puVar3 = (undefined4 *)QListData::append((QListData *)this);
      *puVar3 = local_24[0];
    }
    else {
      puVar3 = (undefined4 *)FUN_414e51ea(this,0x7fffffff,1);
      *puVar3 = local_28;
      FUN_414d5462(local_28);
    }
    FUN_414d7bbc((QListData *)&local_28);
    (**(code **)(**(int **)(*(int *)(iVar2 + 8) + (*(int *)(*(int *)(iVar2 + 8) + 8) + iVar6) * 4 +
                           0x10) + 4))((QListData *)&local_28);
    if (local_28[3] != local_28[2]) {
      puVar5 = *(uint **)this;
      if (puVar5[3] == puVar5[2]) {
        if (local_28 != puVar5) {
          FUN_41517740(local_24,(QListData *)&local_28);
          puVar5 = *(uint **)this;
          *(uint **)this = local_24[0];
          local_24[0] = puVar5;
          FUN_415155e0(local_24);
        }
      }
      else {
        if (*puVar5 < 2) {
          uVar1 = QListData::append((QListData *)this,(QListData *)&local_28);
        }
        else {
          uVar1 = FUN_414e51ea(this,0x7fffffff,local_28[3] - local_28[2]);
        }
        FUN_415bb91c(uVar1,*(int *)this + 0x10 + *(int *)(*(int *)this + 0xc) * 4,
                     local_28 + local_28[2] + 4);
      }
    }
    iVar6 = iVar6 + 1;
    FUN_415155e0((QListData *)&local_28);
  }
  FUN_415bb854(auStack_2c);
  return this;
}
