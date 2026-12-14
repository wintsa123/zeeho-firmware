// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c9dc、FUN_0009012e，操作全局量 DAT_000d9234、DAT_000d9230，包含循环遍历。
// 名称：FUN_0002dd80
// 地址：0x2dd80
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002dd80(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_30 [7];

  pcVar1 = param_1;
  while (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_0002c9dc(param_1,pcVar1,local_30);
    DAT_000d9234 = FUN_0009012e(DAT_000d9234,0x1804,DAT_000d9230);
    puVar4 = (undefined4 *)(DAT_000d9230 * 0x18 + DAT_000d9234);
    puVar5 = local_30;
    do {
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
    } while (puVar5 != local_30 + 6);
    DAT_000d9230 = DAT_000d9230 + 1;
  }
  return;
}
