// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02de3f76、FUN_ram_02d9c2a4、FUN_ram_02de3cae，操作全局量 LAB_ram_02de4284，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de41aa
// 地址：0x2de41aa
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de4296) */

void FUN_ram_02de41aa(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;

  uVar5 = *(uint *)(param_1 + 0x48);
  iVar6 = *(int *)(param_1 + 0xab0);
  if ((uVar5 & 0x20) == 0) {
    if ((uVar5 >> 6 & 1) != 0) {
      uVar4 = FUN_ram_02de3f76(param_1,iVar6,0,param_3);
      uVar2 = CONCAT44(uVar5,uVar4) & 0x20ffffffff;
      goto LAB_ram_02de4284;
    }
    if (*(int *)(param_1 + 0xa98) != 0) {
      uVar5 = FUN_ram_02d9c2a4(iVar6,10000,1,*(undefined4 *)(param_1 + 0xa94));
      if (param_3 != 0) {
        uVar5 = uVar5 + 2;
      }
      uVar2 = (ulonglong)uVar5 * (ulonglong)*(uint *)(param_1 + 0x144) +
              *(longlong *)(param_1 + 0x4f8);
      uVar7 = FUN_ram_02d9c2a4(uVar5,*(undefined4 *)(param_1 + 0xa94),9,1000);
      *(undefined8 *)(param_1 + 0xa10) = uVar7;
      while ((*(int *)(param_1 + 0xa14) == 0 && (*(uint *)(param_1 + 0xa10) < (uint)(iVar6 * 0x5a)))
            ) {
        uVar5 = uVar5 + 1;
        uVar7 = FUN_ram_02d9c2a4(uVar5,*(undefined4 *)(param_1 + 0xa94),9,1000);
        *(undefined8 *)(param_1 + 0xa10) = uVar7;
      }
      *(uint *)(param_1 + 0xa20) = uVar5;
      *(undefined4 *)(param_1 + 0xa24) = 0;
      goto LAB_ram_02de4284;
    }
    bVar1 = *(byte *)(param_1 + 0xb29);
    uVar2 = (ulonglong)CONCAT14(bVar1,(uint)bVar1);
    if (bVar1 == 0) goto LAB_ram_02de4284;
    FUN_ram_02de3cae();
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_ram_02de3f76(param_1,iVar6,1,param_3);
  }
  uVar2 = (ulonglong)uVar5;
LAB_ram_02de4284:
  *(undefined4 *)(param_1 + 0xab8) = 1;
  uVar3 = *(ulonglong *)(param_1 + 8);
  if (uVar2 <= *(ulonglong *)(param_1 + 8)) {
    uVar3 = uVar2;
  }
  uVar5 = (uint)uVar3 >> 0xf;
  *param_2 = uVar5 << 0xf;
  param_2[1] = (uint)((uVar3 & 0xffff800000007fff) >> 0x20) | uVar5 << 0x11;
  *(int *)(param_1 + 0x108) = (int)(uVar3 & 0xffff800000007fff);
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0xab0) = 0;
  return;
}
