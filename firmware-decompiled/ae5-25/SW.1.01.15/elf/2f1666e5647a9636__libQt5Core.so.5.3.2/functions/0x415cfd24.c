// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cfa9a、FUN_415d0ee4、FUN_415d0d10、FUN_415d0cfa、QMimeType::QMimeType，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cfd24
// 地址：0x415cfd24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeType * FUN_415cfd24(QMimeType *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  int local_34;
  int *local_30;

  FUN_415cfa9a(param_2);
  FUN_415d0ee4(auStack_38,param_2 + 0xc);
  do {
    iVar1 = FUN_415d0d10(auStack_38);
    if (iVar1 == 0) {
      FUN_415d0cfa(auStack_38);
      QMimeType::QMimeType(param_1);
      return param_1;
    }
    iVar1 = *local_30;
    for (; local_34 != 0; local_34 = local_34 + -1) {
      iVar5 = *(int *)(iVar1 + 8);
      uVar3 = *(uint *)(iVar5 + 0x18);
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      uVar2 = *(uint *)(iVar5 + uVar3);
      uVar3 = *(uint *)(iVar5 + uVar3 + 8);
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      for (iVar5 = 0;
          iVar5 < (int)(uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                       uVar2 >> 0x18); iVar5 = iVar5 + 1) {
        iVar6 = *(int *)(iVar1 + 8) + uVar3;
        uVar4 = *(uint *)(iVar6 + 8);
        uVar7 = *(uint *)(iVar6 + 0xc);
        iVar6 = FUN_415ced5e(param_2,iVar1,
                             uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                             (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,
                             uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18,param_3);
        if (iVar6 != 0) {
          iVar1 = *(int *)(iVar1 + 8);
          uVar2 = *(uint *)(iVar1 + uVar3);
          uVar3 = *(uint *)(iVar1 + uVar3 + 4);
          *param_4 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18;
          FUN_414dabe4(&local_40,
                       iVar1 + (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18));
          FUN_414f8bc8(auStack_44,local_40,uStack_3c);
          FUN_415cee82(param_1,auStack_44);
          FUN_414d7bdc(auStack_44);
          FUN_415d0cfa(auStack_38);
          return param_1;
        }
        uVar3 = uVar3 + 0x10;
      }
    }
    local_30 = local_30 + 1;
  } while( true );
}
