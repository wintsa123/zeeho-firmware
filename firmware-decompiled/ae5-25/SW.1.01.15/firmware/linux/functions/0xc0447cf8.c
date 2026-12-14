// 功能：CPU nanosleep 入口：调用 do_cpu_nanosleep 并把未睡完的时间复制回用户态
// 名称：posix_cpu_nsleep
// 地址：0xc0447cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int posix_cpu_nsleep(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];

  iVar3 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  if ((param_1 << 0x1d < 0) &&
     ((param_1 >> 3 == 0xffffffff || (~(param_1 >> 3) == *(uint *)(iVar3 + 0x1e8))))) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = do_cpu_nanosleep(param_1,param_2,param_3,auStack_30);
    if (iVar1 == -0x204) {
      if (-1 < param_2 << 0x1f) {
        if (param_4 != 0) {
          uVar2 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
          if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar2) {
            uVar2 = 0;
          }
          if ((uVar2 != 0) || (iVar1 = arm_copy_to_user(param_4,auStack_28), iVar1 != 0)) {
            return -0xe;
          }
        }
        *(int *)(iVar3 + 0x1c8) = param_1;
        *(uint *)(iVar3 + 0x1cc) = param_4;
        *(undefined4 *)(iVar3 + 0x1c0) = 0xc0447c71;
        *(longlong *)(iVar3 + 0x1d0) = (longlong)*param_3 * 1000000000 + (longlong)param_3[1];
        return -0x204;
      }
      iVar1 = -0x202;
    }
  }
  return iVar1;
}
