// 功能：实现 xmlBufDumpElementDecl：输出日志或调试信息；调用 xmlBufferCreate、xmlDumpElementDecl、xmlBufferFree、xmlBufAdd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufDumpElementDecl
// 地址：0xbfcb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufDumpElementDecl(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;

  piVar2 = (int *)xmlBufferCreate();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  xmlDumpElementDecl(piVar2,param_2);
  if ((param_1 == 0) || (*(int *)(param_1 + 0x20) != 0)) {
    uVar1 = 0xffffffff;
    xmlBufferFree(piVar2);
  }
  else {
    uVar3 = *(uint *)(param_1 + 8);
    bVar4 = uVar3 <= *(uint *)(param_1 + 0x18);
    if (*(uint *)(param_1 + 0x18) != uVar3) {
      bVar4 = 0x7ffffffe < uVar3;
    }
    if (!bVar4) {
      *(uint *)(param_1 + 0x18) = uVar3;
    }
    uVar3 = *(uint *)(param_1 + 4);
    bVar4 = uVar3 <= *(uint *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x14) != uVar3) {
      bVar4 = 0x7ffffffe < uVar3;
    }
    if (!bVar4) {
      *(uint *)(param_1 + 0x14) = uVar3;
    }
    uVar1 = 0;
    if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (piVar2[1] != 0)) {
      uVar1 = xmlBufAdd();
    }
    xmlBufferFree(piVar2);
  }
  return uVar1;
}
