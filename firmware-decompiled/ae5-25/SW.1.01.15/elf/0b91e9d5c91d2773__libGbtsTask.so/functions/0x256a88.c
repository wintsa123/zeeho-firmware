// 功能：实现 attrib_capture：处理相关业务逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，操作全局量 LAB_00256acc，根据条件分支处理，读写参数对象字段。
// 名称：attrib_capture
// 地址：0x256a88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attrib_capture(int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar3 = memset(__s,0,0x18);
  iVar1 = sdscb;
  sVar4 = *(short *)(sdscb + 0x44);
  if (sVar4 == 0) {
    *(undefined4 **)(sdscb + 0x40) = puVar3;
    *(undefined4 **)(iVar1 + 0x54) = puVar3;
    puVar3[2] = 0;
    *puVar3 = param_2;
    *(short *)(puVar3 + 1) = param_3;
  }
  else {
    iVar5 = *(int *)(sdscb + 0x3c);
    *(undefined4 **)(*(int *)(sdscb + 0x54) + 8) = puVar3;
    *(undefined4 **)(iVar1 + 0x54) = puVar3;
    *puVar3 = param_2;
    *(short *)(puVar3 + 1) = param_3;
    puVar3[2] = 0;
    if (iVar5 == param_1) goto LAB_00256acc;
  }
  *(undefined2 *)(puVar3 + 3) = 3;
  *(int *)(iVar1 + 0x3c) = param_1;
LAB_00256acc:
  iVar5 = __stack_chk_guard;
  sVar4 = sVar4 + 1;
  param_3 = *(short *)(iVar1 + 0x4a) + param_3;
  *(short *)(iVar1 + 0x44) = sVar4;
  *(short *)(iVar1 + 0x48) = sVar4;
  *(short *)(iVar1 + 0x4a) = param_3;
  *(short *)(iVar1 + 0x50) = param_3;
  if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
