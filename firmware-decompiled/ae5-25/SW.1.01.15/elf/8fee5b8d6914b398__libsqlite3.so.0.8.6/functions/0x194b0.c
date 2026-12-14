// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0009a104，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000194b0
// 地址：0x194b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000194b0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;

  iVar2 = param_1[0x22];
  if (-1 < param_2) {
    unaff_r4 = param_2;
  }
  if (-1 >= param_2) {
    unaff_r4 = iVar2 + -1;
  }
  if (*(char *)(*param_1 + 0x45) == '\0') {
    puVar1 = (undefined1 *)(unaff_r4 * 0x14 + param_1[0x16]);
  }
  else {
    puVar1 = &DAT_0009a104;
  }
  if (param_2 < iVar2) {
    puVar1 = puVar1 + 0x14;
    do {
      while (*(int *)(puVar1 + -0x10) == param_3) {
        if (puVar1[-0x14] != '`') {
          if (puVar1[-0x14] == '{') {
            if (param_5 == 0) {
              puVar1[-0x14] = 0x4f;
              *(undefined4 *)(puVar1 + -0x10) = 0;
              *(undefined4 *)(puVar1 + -8) = 0;
            }
            else {
              puVar1[-0x14] = 0x5b;
              *(undefined4 *)(puVar1 + -0x10) = *(undefined4 *)(puVar1 + -0xc);
              *(undefined4 *)(puVar1 + -0xc) = 1;
            }
          }
          break;
        }
        uVar3 = *(undefined4 *)(puVar1 + -8);
        param_2 = param_2 + 1;
        puVar1[-0x14] = 0x54;
        *(undefined4 *)(puVar1 + -8) = 0;
        *(int *)(puVar1 + -0x10) = *(int *)(puVar1 + -0xc) + param_4;
        *(undefined4 *)(puVar1 + -0xc) = uVar3;
        puVar1 = puVar1 + 0x14;
        if (iVar2 == param_2) {
          return;
        }
      }
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 0x14;
    } while (iVar2 != param_2);
  }
  return;
}
