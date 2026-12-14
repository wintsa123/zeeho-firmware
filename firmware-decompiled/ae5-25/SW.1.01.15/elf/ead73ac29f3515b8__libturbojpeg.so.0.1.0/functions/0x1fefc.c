// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001fbbc、FUN_0001fae4、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fefc
// 地址：0x1fefc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001fefc(int param_1,char param_2)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  FUN_0001fbbc();
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_0001fae4(param_1,0x7f,7);
    puVar2 = *(undefined1 **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 **)(param_1 + 0x10) = puVar2 + 1;
    *puVar2 = 0xff;
    iVar1 = *(int *)(param_1 + 0x14) + -1;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 == 0) {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
      iVar1 = (*(code *)puVar6[3])();
      if (iVar1 == 0) {
        puVar4 = (undefined4 *)**(int **)(param_1 + 0x20);
        puVar4[5] = 0x18;
        (*(code *)*puVar4)();
      }
      pcVar3 = (char *)*puVar6;
      *(undefined4 *)(param_1 + 0x14) = puVar6[1];
    }
    else {
      pcVar3 = *(char **)(param_1 + 0x10);
    }
    *(char **)(param_1 + 0x10) = pcVar3 + 1;
    *pcVar3 = param_2 + -0x30;
    iVar1 = *(int *)(param_1 + 0x14) + -1;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 == 0) {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
      iVar1 = (*(code *)puVar6[3])();
      if (iVar1 == 0) {
        puVar4 = (undefined4 *)**(int **)(param_1 + 0x20);
        puVar4[5] = 0x18;
        (*(code *)*puVar4)();
      }
      uVar5 = puVar6[1];
      *(undefined4 *)(param_1 + 0x10) = *puVar6;
      *(undefined4 *)(param_1 + 0x14) = uVar5;
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x13c) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0xf4);
    if (0 < iVar1) {
      memset((void *)(param_1 + 0x24),0,iVar1 << 2);
      return;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  return;
}
