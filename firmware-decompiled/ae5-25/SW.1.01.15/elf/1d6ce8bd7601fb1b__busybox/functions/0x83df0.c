// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085e10、FUN_0009884e、FUN_0008603c，使用字符串 "xdrrec_create: out of memory"，并访问全局量 PTR_FUN_0009822e_1_000a4f54，根据条件分支处理。
// 名称：FUN_00083df0
// 地址：0x83df0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00083df0(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  puVar1 = (undefined4 *)FUN_00085e10(1,0x60);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0009884e("xdrrec_create: out of memory");
    return;
  }
  if (param_2 < 100) {
    param_2 = 4000;
  }
  uVar5 = param_2 + 3 & 0xfffffffc;
  puVar1[0xe] = uVar5;
  iVar2 = FUN_00085e10(1,uVar5);
  puVar1[2] = iVar2;
  if (iVar2 == 0) {
    FUN_0009884e("xdrrec_create: out of memory");
  }
  else {
    if (param_3 < 100) {
      param_3 = 4000;
    }
    uVar4 = param_3 + 3 & 0xfffffffc;
    puVar1[0xf] = uVar4;
    iVar3 = FUN_00085e10(1,uVar4);
    puVar1[9] = iVar3;
    if (iVar3 != 0) {
      *(undefined ***)(param_1 + 4) = &PTR_FUN_0009822e_1_000a4f54;
      puVar1[10] = iVar3 + uVar4;
      puVar1[0xb] = iVar3 + uVar4;
      puVar1[3] = iVar2 + 4;
      puVar1[0xd] = 1;
      *(undefined4 **)(param_1 + 0xc) = puVar1;
      *puVar1 = param_4;
      puVar1[7] = param_5;
      puVar1[1] = param_6;
      puVar1[5] = iVar2;
      puVar1[4] = iVar2 + uVar5;
      puVar1[6] = 0;
      puVar1[8] = uVar4;
      puVar1[0xc] = 0;
      puVar1[0x11] = 0;
      puVar1[0x14] = 0;
      puVar1[0x13] = puVar1 + 0x12;
      puVar1[0x10] = 0;
      puVar1[0x15] = 0;
      puVar1[0x16] = 0;
      return;
    }
    FUN_0009884e("xdrrec_create: out of memory");
    FUN_0008603c(puVar1[2]);
  }
  FUN_0008603c(puVar1);
  return;
}
