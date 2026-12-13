// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fd1ac
// 地址：0x3fd1ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fd1ac(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 in_stack_00000000;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;

  local_28 = _DAT_68e00002;
  local_18 = _DAT_68e00002;
  uVar8 = 0;
  local_1c = _DAT_68e0000a;
  local_20 = 0;
  local_24 = param_1 * 8;
  iVar9 = 0;
  if ((DAT_3f840011 == '\0') ||
     (((DAT_3f840012 == '\0' || (((uint)_DAT_3f840005 & 0xffff) != param_1)) &&
      ((DAT_3f840013 == '\0' || ((uint)_DAT_3f840005 >> 0x10 != param_1)))))) {
    if ((*(int *)(&DAT_391c0000 + local_24) == 0) ||
       ((*(uint *)(*(int *)(&DAT_391c0000 + local_24) + 0x300) & 0xfffffff) >> 0x1a == 0))
    goto LAB_003fd34c;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_38 = (*_DAT_3f840005)();
    local_34 = CONCAT13(local_34._3_1_,0x50310c);
    local_1c = CONCAT22(local_1c._2_2_,0xffff);
    do {
      iVar6 = *(int *)(uVar8 * 4 + -0x46800000);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) {
        iVar7 = *(int *)(*(int *)(iVar6 + 0x14) + 0x300);
        if (iVar7 << 5 < 0) {
          iVar9 = 0;
        }
        else if (iVar7 << 4 < 0) {
          iVar9 = 1;
        }
        bVar1 = *(byte *)(*(int *)(iVar6 + 0x14) + 0x1f2);
        *(byte *)((int)&local_1c + iVar9) = bVar1;
        *(undefined1 *)((int)&local_20 + iVar9) = *(undefined1 *)((uint)bVar1 * 0x10 + 0xc480002);
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < 2);
    local_30._0_3_ =
         CONCAT12(local_20._1_1_ << 1 | (byte)local_20,(ushort)local_1c << 8 | (ushort)local_1c >> 8
                 );
    local_30 = CONCAT13(in_stack_00000000,(undefined3)local_30);
    if ((param_1 < 0x17) && (*(int *)(&DAT_391c0000 + local_24) != 0)) {
      uVar4 = (*_DAT_391c0000)(*(undefined4 *)(*(int *)(&DAT_391c0000 + local_24) + 0x164));
      local_2c = CONCAT22(local_2c._2_2_,uVar4);
    }
  }
  else {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_38 = (*_DAT_3f840005)();
    local_34 = CONCAT13(local_34._3_1_,0x20310c);
    uVar8 = (uint)_DAT_7a180005;
    if (uVar8 == 0) {
      uVar8 = 0xff;
    }
    if ((uVar8 & 0xff) == 0xff) {
      local_20 = (uint)local_20._1_3_ << 8;
    }
    else {
      local_20 = CONCAT31(local_20._1_3_,*(undefined1 *)((uVar8 & 0xff) * 0x10 + 0xc480002));
    }
    uVar5 = (uint)_DAT_7a180007;
    if (uVar5 == 0) {
      uVar5 = 0xff;
    }
    local_1c._0_2_ = CONCAT11((byte)uVar5,(char)uVar8);
    if ((uVar5 & 0xff) == 0xff) {
      local_20._0_2_ = (ushort)(byte)local_20;
      uVar2 = (ushort)local_20;
    }
    else {
      local_20._0_2_ = CONCAT11(*(undefined1 *)((uVar5 & 0xff) * 0x10 + 0x3d780002),(byte)local_20);
      uVar2 = (ushort)local_20;
    }
    local_20 = CONCAT22(local_20._2_2_,uVar2);
    uVar3 = local_20;
    local_20._1_1_ = (char)(uVar2 >> 8);
    local_20._0_1_ = (byte)uVar2;
    local_30._0_3_ =
         CONCAT12(local_20._1_1_ << 1 | (byte)local_20,(ushort)local_1c << 8 | (ushort)(byte)uVar5);
    local_30 = CONCAT13(in_stack_00000000,(undefined3)local_30);
    local_20 = uVar3;
    if ((param_1 < 0x17) && (*(int *)(&DAT_391c0000 + local_24) != 0)) {
      uVar4 = (*_DAT_391c0000)(*(undefined4 *)(*(int *)(&DAT_391c0000 + local_24) + 0x164));
      local_2c = CONCAT22(local_2c._2_2_,uVar4);
    }
  }
  (*_DAT_05200001)(0x80,&local_38,0x10);
LAB_003fd34c:
  if (local_18 != local_28) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
