// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e8f74、FUN_000e6ef0、FUN_00038540、FUN_000e6f10、size，使用字符串 "ERROR: AddressSanitizer: calloc parameters ov…"，并访问全局量 DAT_000fff88，根据条件分支处理。
// 名称：FUN_0003a53c
// 地址：0x3a53c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003a53c(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [128];

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    uVar3 = *(undefined4 *)(param_1 + 0x40c);
    uVar4 = *(undefined4 *)(param_1 + 0x410);
    FUN_00038540(auStack_98,*(undefined4 *)(param_1 + 0x404));
    FUN_000e6f10("ERROR: AddressSanitizer: calloc parameters overflow: count * size (%zd * %zd) cannot be represented in type size_t (thread %s)\n"
                 ,uVar3,uVar4,auStack_98);
    puVar2 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    uVar3 = *(undefined4 *)(param_1 + 0x40c);
    uVar4 = *(undefined4 *)(param_1 + 0x410);
    FUN_00038540(auStack_98,*(undefined4 *)(param_1 + 0x404));
    FUN_000e6f10("ERROR: AddressSanitizer: calloc parameters overflow: count * size (%zd * %zd) cannot be represented in type size_t (thread %s)\n"
                 ,uVar3,uVar4,auStack_98);
    puVar2 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  FUN_000e8534(*(undefined4 *)(param_1 + 0x408));
  FUN_000dc3f4();
  FUN_000e8fc0(param_1 + 4,*(undefined4 *)(param_1 + 0x408),0);
  return;
}
