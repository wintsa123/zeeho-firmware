// 功能：ptrace 设置通用寄存器：复制任务寄存器快照，从用户缓冲/内核缓冲填充指定区间，校验 CPSR 模式合法性后写回
// 名称：gpr_set
// 地址：0xc040e900
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gpr_set(int param_1,undefined4 param_2,uint param_3,uint param_4,void *param_5,undefined4 param_6)

{
  int iVar1;
  uint __n;
  undefined1 auStack_58 [64];
  uint uStack_18;

  mmiocpy(auStack_58,(void *)(*(int *)(param_1 + 4) + 0x1fb0),0x48);
  if (param_4 != 0 && param_3 < 0x48) {
    __n = 0x48 - param_3;
    if (param_4 <= 0x48 - param_3) {
      __n = param_4;
    }
    if (param_5 == (void *)0x0) {
      iVar1 = arm_copy_from_user(auStack_58 + param_3,param_6);
      if (iVar1 != 0) {
        return 0xfffffff2;
      }
    }
    else {
      mmiocpy(auStack_58 + param_3,param_5,__n);
    }
  }
  if (((int)(uStack_18 << 0x18) < 0) ||
     (((uStack_18 & 0x1f) != 0x10 && (((uint)((uStack_18 & 0x1f) == 0) & DAT_c080080c >> 3) == 0))))
  {
    return 0xffffffea;
  }
  uStack_18 = uStack_18 & 0xfffffebf;
  mmiocpy((void *)(*(int *)(param_1 + 4) + 0x1fb0),auStack_58,0x48);
  return 0;
}
