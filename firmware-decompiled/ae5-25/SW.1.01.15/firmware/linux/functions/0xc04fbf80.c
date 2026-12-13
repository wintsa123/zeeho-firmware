// 功能：功能未能确认；可见对 ipc_parse_version、msgctl_nolock 的调用。
// 名称：sys_msgctl
// 地址：0xc04fbf80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_msgctl(uint param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 auStack_20 [3];
  uint auStack_14 [2];

  if (-1 < (int)(param_1 | param_2)) {
    auStack_14[0] = param_2;
    auStack_20[0] = ipc_parse_version(auStack_14);
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x334) + 8);
    if ((int)auStack_14[0] < 4) {
      if (1 < (int)auStack_14[0]) {
LAB_c04fbfcc:
        auStack_20[0] = param_3;
        uVar1 = msgctl_nolock(uVar1,param_1);
        return uVar1;
      }
      if (auStack_14[0] < 2) {
        uVar1 = msgctl_down(uVar1,param_1,auStack_14[0],param_3);
        return uVar1;
      }
    }
    else if (auStack_14[0] - 0xb < 2) goto LAB_c04fbfcc;
  }
  return 0xffffffea;
}
