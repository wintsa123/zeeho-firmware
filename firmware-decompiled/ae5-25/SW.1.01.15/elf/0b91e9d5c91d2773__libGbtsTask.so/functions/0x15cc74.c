// 功能：实现 ObexUtilServActivateStartEx：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、FUN_0015a1d8、CsrPmemFree、FUN_0015c5a4，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServActivateStartEx
// 地址：0x15cc74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServActivateStartEx
               (int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined1 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
               undefined2 param_9,undefined2 param_10,undefined4 *param_11,undefined4 param_12,
               int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,int param_17
               ,int param_18,undefined4 param_19,int param_20,undefined4 param_21,ushort param_22,
               short param_23,undefined1 param_24)

{
  int iVar1;
  void *__s;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0 || param_13 == 0) || (param_20 == 0 || (param_17 == 0 || param_18 == 0))) {
    uVar3 = 1;
  }
  else {
    __s = (void *)CsrPmemAlloc(0x5c);
    puVar2 = memset(__s,0,0x5c);
    FUN_0015a1d8(param_1,param_24);
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *puVar2 = 1;
    *(undefined4 *)(puVar2 + 0x48) = 0;
    *(undefined4 *)(puVar2 + 0x4c) = 0;
    *(undefined4 *)(puVar2 + 0x2c) = 0;
    *(undefined4 *)(puVar2 + 0x34) = 0;
    *(undefined2 *)(puVar2 + 0x14) = 0;
    puVar2[2] = 0;
    puVar2[0x5a] = 0;
    CsrPmemFree(*(undefined4 *)(puVar2 + 0x1c));
    if (param_11 == (undefined4 *)0x0) {
      *(undefined4 *)(puVar2 + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(puVar2 + 0x1c) = *param_11;
      *param_11 = 0;
    }
    *(undefined1 *)(param_1 + 0x10) = 3;
    if (param_23 == 0) {
      param_23 = 0x20;
    }
    if (0xfeff < param_22) {
      param_22 = 0xff00;
    }
    *(undefined4 *)(param_1 + 0x24) = param_4;
    *(undefined1 *)(param_1 + 0x20) = param_5;
    *(undefined2 *)(param_1 + 200) = param_6;
    uVar3 = 0;
    *(undefined1 **)(param_1 + 0xc4) = puVar2;
    *(undefined2 *)(puVar2 + 4) = param_3;
    *(int *)(puVar2 + 0x24) = param_13;
    *(int *)(puVar2 + 0x3c) = param_18;
    *(undefined4 *)(puVar2 + 8) = param_12;
    *(int *)(puVar2 + 0x44) = param_20;
    *(undefined2 *)(puVar2 + 0xc) = param_2;
    *(undefined2 *)(puVar2 + 0x16) = param_8;
    *(undefined2 *)(puVar2 + 0x18) = param_10;
    *(undefined2 *)(puVar2 + 0x1a) = param_7;
    *(undefined4 *)(puVar2 + 0x28) = param_14;
    *(undefined4 *)(puVar2 + 0x30) = param_15;
    *(int *)(puVar2 + 0x38) = param_17;
    *(undefined4 *)(puVar2 + 0x40) = param_19;
    *(undefined2 *)(puVar2 + 0x50) = param_9;
    puVar2[0x21] = 0;
    *(undefined4 *)(puVar2 + 0x54) = param_21;
    *(ushort *)(param_1 + 0x40) = param_22;
    *(short *)(param_1 + 0xe4) = param_23;
    *(short *)(param_1 + 0xec) = param_23;
    FUN_0015c5a4(param_1);
  }
  if (param_11 != (undefined4 *)0x0) {
    CsrPmemFree(*param_11);
    *param_11 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
