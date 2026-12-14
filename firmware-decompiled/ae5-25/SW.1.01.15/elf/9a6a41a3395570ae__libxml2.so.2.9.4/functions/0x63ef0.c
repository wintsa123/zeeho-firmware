// 功能：实现 xmlDebugDumpEntities：输出日志或调试信息；调用 FUN_00062900、fwrite、xmlHashScan，使用字符串 "No entities in internal subset "，根据条件分支处理，包含循环遍历。
// 名称：xmlDebugDumpEntities
// 地址：0x63ef0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDebugDumpEntities(FILE *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 local_9c;
  undefined1 local_98 [100];
  undefined1 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  puVar1 = (undefined1 *)((int)&local_9c + 3);
  local_30 = 0;
  local_20 = 0;
  uStack_1c = 0;
  local_2c = 0;
  uStack_28 = 0;
  local_24 = 0;
  local_18 = 0;
  uStack_14 = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0x20;
  } while (puVar1 != local_98 + 99);
  local_34 = 0;
  if (param_2 != 0) {
    local_9c = param_1;
    FUN_00062900(&local_9c,param_2);
    if ((*(int *)(param_2 + 0x2c) == 0) ||
       (iVar2 = *(int *)(*(int *)(param_2 + 0x2c) + 0x30), iVar2 == 0)) {
      fwrite("No entities in internal subset\n",1,0x1f,local_9c);
      iVar2 = *(int *)(param_2 + 0x30);
    }
    else {
      if (local_20 == 0) {
        fwrite("Entities in internal subset\n",1,0x1c,local_9c);
      }
      xmlHashScan(iVar2,0x627a1,&local_9c);
      iVar2 = *(int *)(param_2 + 0x30);
    }
    if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x30), iVar2 == 0)) {
      if (local_20 == 0) {
        fwrite("No entities in external subset\n",1,0x1f,local_9c);
      }
    }
    else {
      if (local_20 == 0) {
        fwrite("Entities in external subset\n",1,0x1c,local_9c);
      }
      xmlHashScan(iVar2,0x627a1,&local_9c);
    }
  }
  return;
}
