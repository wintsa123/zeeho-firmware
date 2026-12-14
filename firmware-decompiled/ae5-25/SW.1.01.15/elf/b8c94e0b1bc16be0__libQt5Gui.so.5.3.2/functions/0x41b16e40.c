// 功能：实现 writingSystems：处理相关业务逻辑；调用 QFontDatabase::writingSystems、FUN_41b13978、FUN_41ad9c3a、FUN_41b1562c、FUN_41ad6ade，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：writingSystems
// 地址：0x41b16e40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::writingSystems() const */

void QFontDatabase::writingSystems(void)

{
  int *in_r0;
  undefined4 uVar1;
  undefined4 *in_r1;
  undefined4 *in_r2;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_2c [4];
  undefined4 *local_28;
  undefined4 *local_24;

  local_28 = in_r2;
  uVar1 = FUN_41b13978();
  iVar6 = 0;
  FUN_41ad9c3a(auStack_2c,uVar1);
  local_24 = &QArrayData::shared_null;
  FUN_41b1562c();
  FUN_41ad6ade(&local_24);
  *in_r0 = (int)&QListData::shared_null;
  do {
    if (*(int *)*in_r1 <= iVar6) {
      FUN_41b175d2();
      puVar5 = (undefined4 *)(*in_r0 + 0x10 + *(int *)(*in_r0 + 8) * 4);
      FUN_41b175d2();
      puVar2 = (undefined4 *)(*in_r0 + 0x10 + *(int *)(*in_r0 + 0xc) * 4);
      if (puVar2 != puVar5) {
        local_28 = puVar5;
        local_24 = puVar2;
        FUN_41b17b0c(&local_28,&local_24,(0x1f - LZCOUNT((int)puVar2 - (int)puVar5 >> 2)) * 2,0);
        local_24 = puVar5;
        if ((int)puVar2 - (int)puVar5 < 0x41) {
          local_28 = puVar2;
          FUN_41b17936(&local_24,&local_28,0);
        }
        else {
          puVar5 = puVar5 + 0x10;
          local_28 = puVar5;
          FUN_41b17936(&local_24,&local_28,0);
          for (; puVar2 != puVar5; puVar5 = puVar5 + 1) {
            local_24 = puVar5;
            FUN_41b17912(&local_24,0);
          }
        }
      }
      FUN_41b138c0(auStack_2c);
      return;
    }
    iVar3 = *(int *)(((int *)*in_r1)[1] + iVar6 * 4);
    FUN_41b142bc(iVar3);
    if (*(int *)(iVar3 + 0xc) != 0) {
      puVar5 = (undefined4 *)0x1;
      pbVar4 = (byte *)(iVar3 + 0x1e);
      do {
        local_24 = puVar5;
        if ((int)((uint)*pbVar4 << 0x1f) < 0) {
          iVar3 = *in_r0;
          puVar2 = (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4);
          do {
            if ((undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4) == puVar2) {
              FUN_41b175a6();
              break;
            }
            puVar2 = puVar2 + -1;
          } while (puVar5 != *(undefined4 **)*puVar2);
        }
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        pbVar4 = pbVar4 + 1;
      } while (puVar5 != (undefined4 *)0x22);
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
