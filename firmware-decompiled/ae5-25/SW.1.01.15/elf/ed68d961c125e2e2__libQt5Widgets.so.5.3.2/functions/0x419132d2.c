// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、FUN_41913764、FUN_419136d4、FUN_41913414，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419132d2
// 地址：0x419132d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x419131ee) */
/* WARNING: Removing unreachable block (ram,0x419131f0) */
/* WARNING: Removing unreachable block (ram,0x419131fa) */
/* WARNING: Removing unreachable block (ram,0x4191320a) */
/* WARNING: Removing unreachable block (ram,0x41913214) */
/* WARNING: Removing unreachable block (ram,0x41913228) */
/* WARNING: Removing unreachable block (ram,0x4191322c) */
/* WARNING: Removing unreachable block (ram,0x4191329c) */
/* WARNING: Removing unreachable block (ram,0x4191328c) */
/* WARNING: Removing unreachable block (ram,0x41913294) */
/* WARNING: Removing unreachable block (ram,0x419132a4) */
/* WARNING: Removing unreachable block (ram,0x419132a8) */

void FUN_419132d2(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *apuStack_2c [2];

  param_1 = param_1 + param_2 * 0x20;
  piVar1 = (int *)(param_1 + 0x14);
  iVar2 = *piVar1;
  if ((*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 8)) ||
     (iVar2 = FUN_41913764(),
     *(int *)(*(int *)(iVar2 + 0x14) + 0xc) != *(int *)(*(int *)(iVar2 + 0x14) + 8))) {
    uStack_30 = *(undefined4 *)(param_1 + 0x28);
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    apuStack_2c[0] = &QListData::shared_null;
    FUN_419136d4(piVar1,&uStack_40);
    FUN_41913414(apuStack_2c);
  }
  return;
}
