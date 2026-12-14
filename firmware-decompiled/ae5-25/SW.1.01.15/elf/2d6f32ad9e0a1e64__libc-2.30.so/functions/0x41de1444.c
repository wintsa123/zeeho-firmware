// 功能：实现 ntp_gettime：处理相关业务逻辑；调用 adjtimex，读写参数对象字段，返回处理结果。
// 名称：ntp_gettime
// 地址：0x41de1444
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 ntp_gettime(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_90 [3];
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_6c;
  undefined4 uStack_68;

  local_90[0] = 0;
  uVar1 = adjtimex(local_90);
  param_1[2] = local_84;
  param_1[3] = uStack_80;
  *param_1 = local_6c;
  param_1[1] = uStack_68;
  return uVar1;
}
