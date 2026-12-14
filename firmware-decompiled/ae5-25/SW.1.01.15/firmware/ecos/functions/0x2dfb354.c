// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dfb354
// 地址：0x2dfb354
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dfb38e) */

undefined4 FUN_ram_02dfb354(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  longlong lVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 0x6c0) = 0;
  *(undefined4 *)(param_1 + 0x6c4) = 0;
  if ((*(uint *)(param_1 + 0x48) & 0x14) == 0) {
    param_4 = 0;
    param_3 = 0;
  }
  if ((longlong)((ulonglong)*(uint *)(param_1 + 0x6e8) * 0x5a) < CONCAT44(param_4,param_3)) {
    return 0xffffffee;
  }
  lVar1 = (ulonglong)param_3 * (ulonglong)*(uint *)(param_1 + 0x5e8);
  uVar2 = FUN_ram_02d10d20(((longlong)((ulonglong)*(uint *)(param_1 + 0x5e4) * 90000) >> 1) +
                           CONCAT44((int)((ulonglong)lVar1 >> 0x20) +
                                    param_4 * *(uint *)(param_1 + 0x5e8),(int)lVar1));
  *(uint *)(param_1 + 0x6c0) = param_3;
  *(undefined4 *)(param_1 + 0x6c8) = uVar2;
  *(int *)(param_1 + 0x6c4) = param_4;
  if (*(char *)(param_1 + 0xbf8) == '\x02') {
    *(undefined1 *)(param_1 + 0xbf8) = 0;
  }
  return 0;
}
