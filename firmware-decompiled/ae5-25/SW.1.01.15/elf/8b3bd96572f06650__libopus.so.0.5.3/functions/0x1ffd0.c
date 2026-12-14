// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000290ac、memset，操作全局量 LAB_000200be、LAB_0002002c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ffd0
// 地址：0x1ffd0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ffd0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;

  sVar1 = (short)param_2;
  *(int *)(param_1 + 0x91c) = sVar1 * 5;
  iVar9 = (int)(short)*(undefined4 *)(param_1 + 0x914) * (int)(short)(sVar1 * 5);
  if ((*(int *)(param_1 + 0x90c) == param_2) && (*(int *)(param_1 + 0x910) == param_3)) {
    uVar5 = 0;
LAB_000200be:
    if (*(int *)(param_1 + 0x918) == iVar9) {
      return uVar5;
    }
    iVar6 = *(int *)(param_1 + 0x914);
    iVar8 = param_2;
    if (param_2 != 8) goto LAB_0002002c;
LAB_000200d0:
    if (iVar6 == 4) {
      puVar7 = &DAT_0003b5d0;
    }
    else {
      puVar7 = &DAT_0003b5c0;
    }
    *(undefined **)(param_1 + 0x950) = puVar7;
    if (iVar8 == 8) goto LAB_000200ac;
    *(undefined4 *)(param_1 + 0x924) = 10;
    *(undefined4 *)(param_1 + 0x920) = 0xa0;
    *(undefined **)(param_1 + 0xaac) = &DAT_0004ceb0;
    *(undefined **)(param_1 + 0x94c) = &DAT_0003b4d4;
  }
  else {
    uVar5 = FUN_000290ac(param_1 + 0x980,sVar1 * 1000,param_3,0,param_4);
    iVar8 = *(int *)(param_1 + 0x90c);
    *(int *)(param_1 + 0x910) = param_3;
    if (iVar8 == param_2) goto LAB_000200be;
    iVar6 = *(int *)(param_1 + 0x914);
    if (param_2 == 8) goto LAB_000200d0;
LAB_0002002c:
    if (iVar6 == 4) {
      puVar7 = &DAT_0003b5dc;
    }
    else {
      puVar7 = &DAT_0003b5c4;
    }
    *(undefined **)(param_1 + 0x950) = puVar7;
    if (param_2 == iVar8) goto LAB_000200ac;
    *(int *)(param_1 + 0x920) = sVar1 * 0x14;
    if (param_2 == 0xc) {
      *(undefined4 *)(param_1 + 0x924) = 10;
      *(undefined **)(param_1 + 0xaac) = &DAT_0004ceb0;
      *(undefined **)(param_1 + 0x94c) = &DAT_0003b4c4;
    }
    else {
      *(undefined4 *)(param_1 + 0x924) = 0x10;
      *(undefined **)(param_1 + 0xaac) = &DAT_0004ced4;
      if (param_2 == 0x10) {
        *(undefined **)(param_1 + 0x94c) = &DAT_0003b4bc;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x1044) = 0;
  *(undefined4 *)(param_1 + 0x904) = 100;
  *(undefined4 *)(param_1 + 0x948) = 1;
  *(undefined1 *)(param_1 + 0x908) = 10;
  memset((void *)(param_1 + 0x544),0,0x3c0);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x508) = uVar2;
  *(undefined4 *)(param_1 + 0x50c) = uVar3;
  *(undefined4 *)(param_1 + 0x510) = uVar4;
  *(undefined4 *)(param_1 + 0x514) = 0;
  *(undefined4 *)(param_1 + 0x518) = uVar2;
  *(undefined4 *)(param_1 + 0x51c) = uVar3;
  *(undefined4 *)(param_1 + 0x520) = uVar4;
  *(undefined4 *)(param_1 + 0x524) = 0;
  *(undefined4 *)(param_1 + 0x528) = uVar2;
  *(undefined4 *)(param_1 + 0x52c) = uVar3;
  *(undefined4 *)(param_1 + 0x530) = uVar4;
  *(undefined4 *)(param_1 + 0x534) = 0;
  *(undefined4 *)(param_1 + 0x538) = uVar2;
  *(undefined4 *)(param_1 + 0x53c) = uVar3;
  *(undefined4 *)(param_1 + 0x540) = uVar4;
LAB_000200ac:
  *(int *)(param_1 + 0x90c) = param_2;
  *(int *)(param_1 + 0x918) = iVar9;
  return uVar5;
}
