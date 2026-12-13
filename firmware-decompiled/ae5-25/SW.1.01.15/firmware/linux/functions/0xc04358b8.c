// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：tg_get_cfs_period
// 地址：0xc04358b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tg_get_cfs_period(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  lVar1 = (ulonglong)*(uint *)(param_1 + 0xf0) * 0x8d4fdf3b;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar5 = 0x72b020c4 < (uint)lVar1;
  uVar2 = (ulonglong)*(uint *)(param_1 + 0xf0) * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar3 || CARRY4(uVar3 + 0x83126e97,(uint)bVar5),
                   uVar3 + 0x83126e97 + (uint)bVar5);
  uVar3 = (uint)(uVar2 >> 0x20);
  uVar4 = (uint)((ulonglong)*(uint *)(param_1 + 0xf4) * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  lVar1 = (ulonglong)*(uint *)(param_1 + 0xf4) * 0x83126e97 +
          (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3);
  return (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
}
