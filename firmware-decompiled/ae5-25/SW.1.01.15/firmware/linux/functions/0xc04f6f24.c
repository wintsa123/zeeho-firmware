// 功能：MTD 擦除回调：按块大小与擦除块偏移组装 mtd_erase_info 结构（addr、len、erase 超时、retries），调用 mtd_erase，返回是否擦除成功。
// 名称：yaffs_mtd_erase
// 地址：0xc04f6f24
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_mtd_erase(int param_1,uint param_2)

{
  int iVar1;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  int iStack_24;

  auStack_58[0] = *(undefined4 *)(param_1 + 0xb0);
  uStack_48 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 8);
  uStack_44 = 0;
  uStack_28 = 0;
  uStack_38 = 1000;
  uStack_34 = 2;
  uStack_50 = (undefined4)((ulonglong)param_2 * (ulonglong)uStack_48);
  iStack_4c = uStack_48 * ((int)param_2 >> 0x1f) +
              (int)((ulonglong)param_2 * (ulonglong)uStack_48 >> 0x20);
  iStack_24 = param_1;
  iVar1 = mtd_erase(auStack_58[0],auStack_58);
  return iVar1 == 0;
}
