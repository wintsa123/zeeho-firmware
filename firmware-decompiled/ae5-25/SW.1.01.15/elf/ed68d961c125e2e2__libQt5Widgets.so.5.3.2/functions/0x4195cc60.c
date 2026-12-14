// 功能：实现 childItems：处理相关业务逻辑；调用 QGraphicsItem::childItems、FUN_4195ffbe、FUN_419609e8、FUN_419609da、FUN_4196145c，操作全局量 DAT_4195fb59，根据条件分支处理，包含循环遍历。
// 名称：childItems
// 地址：0x4195cc60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::childItems() const */

void QGraphicsItem::childItems(void)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar4 = *(int *)(in_r1 + 4);
  if ((int)((uint)*(byte *)(iVar4 + 0xa7) << 0x1b) < 0) {
    iVar5 = iVar4 + 0x44;
    *(byte *)(iVar4 + 0xa7) = *(byte *)(iVar4 + 0xa7) & 0xef;
    *(byte *)(iVar4 + 0xac) = *(byte *)(iVar4 + 0xac) | 0x10;
    iVar1 = FUN_4195ffbe(iVar5);
    if (iVar1 == 0) {
      FUN_419609e8(&local_34,iVar5);
      FUN_419609da(iVar5);
      iVar1 = *(int *)(iVar4 + 0x44) + 0x10 + *(int *)(*(int *)(iVar4 + 0x44) + 0xc) * 4;
      if (local_34 != iVar1) {
        local_2c[0] = local_34;
        local_30 = iVar1;
        FUN_4196145c(local_2c,&local_30,(0x1f - LZCOUNT(iVar1 - local_34 >> 2)) * 2,&DAT_4195fb59);
        local_2c[0] = local_34;
        if (iVar1 - local_34 < 0x41) {
          local_30 = iVar1;
          FUN_41961204(local_2c,&local_30,&DAT_4195fb59);
        }
        else {
          iVar3 = local_34 + 0x40;
          local_30 = iVar3;
          FUN_41961204(local_2c,&local_30,&DAT_4195fb59);
          for (; iVar1 != iVar3; iVar3 = iVar3 + 4) {
            local_2c[0] = iVar3;
            FUN_419611d6(local_2c,&DAT_4195fb59);
          }
        }
      }
      iVar1 = FUN_4195fee0(iVar5);
      for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
        piVar2 = (int *)FUN_4195ff1a(iVar5,iVar3);
        if (iVar3 != *(int *)(*(int *)(*piVar2 + 4) + 0x80)) {
          *(byte *)(iVar4 + 0xac) = *(byte *)(iVar4 + 0xac) & 0xef;
          break;
        }
      }
    }
  }
  FUN_4196003a();
  return;
}
