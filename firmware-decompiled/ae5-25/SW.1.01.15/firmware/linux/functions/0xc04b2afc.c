// 功能：块设备直接访问：检查 bdev inode 的 DAX/direct_access 回调与请求扇区范围、对齐，调用底层 direct_access 回调并返回可用字节数（受请求长度限制）
// 名称：bdev_direct_access
// 地址：0xc04b2afc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04b2b2e) */

uint bdev_direct_access(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;

  uVar2 = param_2[3];
  if (-1 < (int)uVar2) {
    if ((*(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x20c) + 0x204) << 5 < 0) &&
       (pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0x14),
       pcVar3 != (code *)0x0)) {
      uVar6 = uVar2 + 0x3fe & (int)(uVar2 + 0x1ff) >> 0x20;
      piVar5 = *(int **)(param_1 + 0x3c);
      uVar4 = *param_2;
      uVar1 = (int)uVar6 >> 9;
      uVar6 = param_2[1] + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
      bVar7 = uVar6 <= (uint)piVar5[3];
      if (piVar5[3] == uVar6) {
        bVar7 = uVar4 + uVar1 <= (uint)piVar5[2];
      }
      if (bVar7) {
        if ((uVar4 + *piVar5 & 7) != 0) {
          return 0xffffffea;
        }
        uVar1 = (*pcVar3)();
        if (uVar1 != 0) {
          if ((0 < (int)uVar1) && ((uVar1 & 0xfff) != 0)) {
            return 0xfffffffa;
          }
          if ((int)uVar2 < (int)uVar1) {
            return uVar2;
          }
          return uVar1;
        }
      }
      uVar2 = 0xffffffde;
    }
    else {
      uVar2 = 0xffffffa1;
    }
  }
  return uVar2;
}
