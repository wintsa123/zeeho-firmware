// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_0007d860，使用字符串 "us-ascii"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_0007db50
// 地址：0x7db50
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007db50(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *local_14 [2];

  local_14[0] = &DAT_000a750b;
  iVar1 = FUN_000976be(0x20);
  DAT_000d9a80 = iVar1;
  *(undefined4 *)(iVar1 + 0x1c) = "us-ascii";
  iVar2 = FUN_000911d4(param_2,"^x:Xdeis:r:c:m:*h:o:O:",local_14,0,0,(undefined4 *)(iVar1 + 0x1c),0,
                       0,0,0);
  *(int *)(iVar1 + 0xc) = iVar2;
  ppuVar3 = local_14;
  if (iVar2 << 0x1e < 0) {
    ppuVar3 = (undefined1 **)(param_2 + DAT_000d91f4 * 4);
  }
  FUN_0007d860(&DAT_000a750b,ppuVar3);
  return;
}
