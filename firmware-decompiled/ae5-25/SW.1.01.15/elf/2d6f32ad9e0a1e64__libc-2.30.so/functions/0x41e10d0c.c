// 功能：实现 clock_getcpuclockid：处理相关业务逻辑；调用 FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：clock_getcpuclockid
// 地址：0x41e10d0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int clock_getcpuclockid(pid_t __pid,clockid_t *__clock_id)

{
  uint uVar1;
  int iVar2;
  undefined4 *extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;

  uVar3 = FUN_41d88d10(~__pid << 3 | 2,0,__clock_id);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  if (uVar1 < 0xfffff001) {
    *extraout_r2 = extraout_r3;
  }
  else if (uVar1 == 0xffffffea) {
    iVar2 = 3;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}
