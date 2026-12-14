// 功能：实现 xmlDocDumpFormatMemoryEnc：转换、编码或序列化数据；调用 xmlFindCharEncodingHandler、__xmlSimpleError、xmlAllocOutputBuffer、memset、FUN_000bf6a8，使用字符串 "unknown encoding %s "，根据条件分支处理，读写参数对象字段。
// 名称：xmlDocDumpFormatMemoryEnc
// 地址：0xc1ad4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDocDumpFormatMemoryEnc(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_a0;
  undefined1 auStack_9c [16];
  int local_8c;
  int local_84;
  int local_80;
  uint local_7c;
  uint local_74;

  local_a0 = 0;
  piVar4 = &local_a0;
  if (param_3 != (int *)0x0) {
    piVar4 = param_3;
  }
  if (param_2 == (int *)0x0) {
    *piVar4 = 0;
    return;
  }
  *param_2 = 0;
  *piVar4 = 0;
  if (param_1 == 0) {
    return;
  }
  iVar2 = param_4;
  if ((param_4 != 0) || (iVar2 = *(int *)(param_1 + 0x3c), iVar2 != 0)) {
    iVar1 = xmlFindCharEncodingHandler(iVar2);
    param_4 = iVar2;
    if (iVar1 == 0) {
      __xmlSimpleError(7,0x57b,param_1,"unknown encoding %s\n",iVar2);
      return;
    }
  }
  iVar2 = xmlAllocOutputBuffer();
  if (iVar2 == 0) {
    __xmlSimpleError(7,2,0,0,"creating buffer");
    return;
  }
  memset(auStack_9c,0,0x7c);
  local_74 = (uint)(param_5 != 0);
  local_8c = param_4;
  local_84 = iVar2;
  local_80 = param_1;
  FUN_000bf6a8(auStack_9c);
  local_7c = local_7c | 0x20;
  FUN_000c1434(auStack_9c,param_1);
  xmlOutputBufferFlush(iVar2);
  if (*(int *)(iVar2 + 0x14) == 0) {
    iVar1 = xmlBufUse(*(undefined4 *)(iVar2 + 0x10));
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
  }
  else {
    iVar1 = xmlBufUse();
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
  }
  *piVar4 = iVar1;
  uVar3 = xmlBufContent(uVar3);
  iVar1 = xmlStrndup(uVar3,*piVar4);
  *param_2 = iVar1;
  xmlOutputBufferClose(iVar2);
  if ((*param_2 == 0) && (0 < *piVar4)) {
    *piVar4 = 0;
    __xmlSimpleError(7,2,0,0,"creating output");
  }
  return;
}
