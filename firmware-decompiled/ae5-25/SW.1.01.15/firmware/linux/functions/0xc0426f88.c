// 功能：系统调用 176，收集被阻塞且尚未递送的信号并复制请求长度的位图。
// 名称：sys_rt_sigpending
// 地址：0xc0426f88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_rt_sigpending(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uStack_20;
  uint uStack_1c;

  if (8 < param_2) {
    return 0xffffffea;
  }
  disableIRQinterrupts();
  uVar2 = (uint)&uStack_20 & 0xffffe000;
  iVar4 = *(int *)(uVar2 + 0xc);
  enableIRQinterrupts();
  uVar3 = *(uint *)(uVar2 + 8);
  uStack_1c = (*(uint *)(iVar4 + 0x364) | *(uint *)(*(int *)(iVar4 + 0x338) + 0x2c)) &
              *(uint *)(*(int *)(uVar2 + 0xc) + 0x344);
  uStack_20 = (*(uint *)(iVar4 + 0x360) | *(uint *)(*(int *)(iVar4 + 0x338) + 0x28)) &
              *(uint *)(*(int *)(uVar2 + 0xc) + 0x340);
  if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    param_2 = arm_copy_to_user(param_1,&uStack_20,param_2);
  }
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
