// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dbedc、DataMemoryBarrier，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dbef8
// 地址：0xdbef8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000dbef8(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_11 [5];

  iVar2 = FUN_000dbedc();
  if (iVar2 == 0) {
    return 0;
  }
  DataMemoryBarrier(0x1b);
  if (*(char *)(iVar2 + 0x1c) == '\0') {
    puVar3 = *(undefined1 **)(iVar2 + 0x10);
    if (*(undefined1 **)(iVar2 + 0xc) <= puVar3) {
      puVar3 = (undefined1 *)0x0;
    }
  }
  else {
    puVar3 = *(undefined1 **)(iVar2 + 0x18);
    if ((auStack_11 < puVar3) || (*(undefined1 **)(iVar2 + 0x14) <= auStack_11)) {
      *param_3 = *(uint *)(iVar2 + 0x10);
      cVar1 = *(char *)(iVar2 + 0x1c);
      DataMemoryBarrier(0x1b);
      goto joined_r0x000dbf6e;
    }
  }
  *param_3 = (uint)puVar3;
  cVar1 = *(char *)(iVar2 + 0x1c);
  DataMemoryBarrier(0x1b);
joined_r0x000dbf6e:
  if (cVar1 == '\0') {
    puVar3 = *(undefined1 **)(iVar2 + 0xc);
    if (puVar3 <= *(undefined1 **)(iVar2 + 0x10)) {
      puVar3 = (undefined1 *)0x0;
    }
  }
  else if ((auStack_11 < *(undefined1 **)(iVar2 + 0x18)) ||
          (puVar3 = *(undefined1 **)(iVar2 + 0x14), puVar3 <= auStack_11)) {
    puVar3 = *(undefined1 **)(iVar2 + 0xc);
  }
  *param_4 = (uint)puVar3;
  uVar4 = *(undefined4 *)(iVar2 + 0x28);
  *param_5 = *(undefined4 *)(iVar2 + 0x20);
  *param_6 = *(undefined4 *)(iVar2 + 0x24);
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = uVar4;
  return 1;
}
