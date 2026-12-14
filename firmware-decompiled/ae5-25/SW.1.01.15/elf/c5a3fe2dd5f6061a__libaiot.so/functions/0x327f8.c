// 功能：实现 _core_log_append_date：设置、写入或发送数据；调用 memset、core_utc2date、core_uint2str、core_sprintf、strlen，使用字符串 "%s/%s/%s %s:%s:%s"，并访问全局量 DAT_00040b92，根据条件分支处理。
// 名称：_core_log_append_date
// 地址：0x327f8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void _core_log_append_date
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  char *__src;
  int iVar1;
  size_t sVar2;
  size_t __n;
  char *local_b0;
  undefined1 *puStack_ac;
  undefined1 *local_a8;
  undefined1 *local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  undefined1 *local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [11];
  undefined1 auStack_6d [11];
  undefined1 auStack_62 [11];
  undefined1 auStack_57 [11];
  undefined1 auStack_4c [11];
  undefined1 auStack_41 [29];

  memset(auStack_78,0,0x4d);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_94 = 0;
  local_88 = 0;
  local_b0 = (char *)0x0;
  puStack_ac = auStack_78;
  local_a8 = auStack_6d;
  local_a4 = auStack_62;
  local_a0 = auStack_57;
  local_9c = auStack_4c;
  local_98 = auStack_41;
  uStack_84 = uStack_90;
  local_80 = local_8c;
  core_utc2date(param_3,param_4,8);
  core_uint2str(local_94,auStack_78,0);
  core_uint2str(uStack_90,auStack_6d,0);
  core_uint2str(local_8c,auStack_62,0);
  core_uint2str(local_88,auStack_57,0);
  core_uint2str(uStack_84,auStack_4c,0);
  core_uint2str(local_80,auStack_41,0);
  iVar1 = core_sprintf(param_1,&local_b0,"%s/%s/%s %s:%s:%s",&puStack_ac,6,&DAT_00040b92);
  if (-1 < iVar1) {
    sVar2 = strlen(param_5);
    __src = local_b0;
    __n = strlen(local_b0);
    memcpy(param_5 + sVar2,__src,__n);
    (**(code **)(param_1 + 4))(__src);
  }
  return;
}
