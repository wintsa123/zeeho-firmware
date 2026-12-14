// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000327a0、strlen、_core_log_append_date、core_uint642str、memmove，操作全局量 DAT_000536f9、DAT_000536f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000328e0
// 地址：0x328e0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000328e0(int param_1,undefined4 param_2,char *param_3)

{
  char *__s;
  size_t sVar1;
  uint uVar2;
  size_t __n;
  undefined8 uVar3;
  char acStack_33 [11];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar3 = FUN_000327a0(*(undefined4 *)(param_1 + 8));
  if (DAT_000536f9 == '\x01') {
    sVar1 = strlen(param_3);
    param_3[sVar1] = '[';
    _core_log_append_date(param_1);
    sVar1 = strlen(param_3);
    param_3[sVar1] = ']';
  }
  if (DAT_000536f8 == '\x01') {
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    __s = acStack_33 + 3;
    acStack_33[3] = '\0';
    acStack_33[4] = '\0';
    acStack_33[5] = '\0';
    acStack_33[6] = '\0';
    acStack_33[7] = '\0';
    acStack_33[8] = '\0';
    acStack_33[9] = '\0';
    acStack_33[10] = '\0';
    acStack_33[2] = 0;
    local_20 = 0;
    uStack_1c = uStack_28;
    core_uint642str((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),__s,acStack_33 + 2);
    uVar2 = (uint)(byte)acStack_33[2];
    if (3 < uVar2) {
      memmove(__s + (uVar2 - 2),__s + (uVar2 - 3),3);
      acStack_33[uVar2] = '.';
    }
    sVar1 = strlen(param_3);
    param_3[sVar1] = '[';
    sVar1 = strlen(param_3);
    __n = strlen(__s);
    memcpy(param_3 + sVar1,__s,__n);
    sVar1 = strlen(param_3);
    param_3[sVar1] = ']';
  }
  FUN_00032734(param_2,param_3);
  return;
}
