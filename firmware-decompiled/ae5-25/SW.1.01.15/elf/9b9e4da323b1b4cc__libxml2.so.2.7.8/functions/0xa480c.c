// 功能：实现 xmlDocDumpFormatMemoryEnc：转换、编码或序列化数据；调用 xmlFindCharEncodingHandler、__xmlSimpleError、xmlAllocOutputBuffer、memset、FUN_000a29c4，使用字符串 "unknown encoding %s "，根据条件分支处理，读写参数对象字段。
// 名称：xmlDocDumpFormatMemoryEnc
// 地址：0xa480c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDocDumpFormatMemoryEnc(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_a0;
  undefined1 auStack_9c [16];
  int local_8c;
  int local_84;
  int iStack_80;
  uint local_7c;
  uint local_74;

  local_a0 = 0;
  if (param_3 == (int *)0x0) {
    param_3 = &local_a0;
  }
  if (param_2 == (int *)0x0) {
    *param_3 = 0;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    if (param_1 != 0) {
      if ((param_4 == 0) && (param_4 = *(int *)(param_1 + 0x3c), param_4 == 0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = xmlFindCharEncodingHandler(param_4);
        if (iVar1 == 0) {
          __xmlSimpleError(7,0x57b,param_1,"unknown encoding %s\n",param_4);
          return;
        }
      }
      iVar1 = xmlAllocOutputBuffer(iVar1);
      if (iVar1 == 0) {
        pcVar2 = "creating buffer";
      }
      else {
        memset(auStack_9c,0,0x7c);
        local_74 = (uint)(param_5 != 0);
        local_8c = param_4;
        local_84 = iVar1;
        iStack_80 = param_1;
        FUN_000a29c4(auStack_9c);
        local_7c = local_7c | 0x20;
        FUN_000a42b4(auStack_9c,param_1);
        xmlOutputBufferFlush(iVar1);
        puVar5 = *(undefined4 **)(iVar1 + 0x14);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = *(undefined4 **)(iVar1 + 0x10);
        }
        uVar3 = *puVar5;
        *param_3 = puVar5[1];
        iVar4 = xmlStrndup(uVar3);
        *param_2 = iVar4;
        xmlOutputBufferClose(iVar1);
        if (*param_2 != 0) {
          return;
        }
        if (*param_3 < 1) {
          return;
        }
        *param_3 = 0;
        pcVar2 = "creating output";
      }
      FUN_000a29ae(pcVar2);
    }
  }
  return;
}
