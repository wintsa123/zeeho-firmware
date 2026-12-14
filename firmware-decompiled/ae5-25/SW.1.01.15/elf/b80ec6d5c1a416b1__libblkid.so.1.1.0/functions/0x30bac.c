// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0003034c、__xstat64，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_00030bac
// 地址：0x30bac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00030bac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  FILE *param0;
  int iVar2;
  __pid_t param2;
  bool bVar3;
  stat64 sStack_80;

  param0 = stderr;
  if (param_1 == 0) {
    return -0x16;
  }
  iVar2 = param_1;
  if (DAT_0004f8a4 << 0x1c < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","ITER");
    iVar2 = FUN_0003034c((undefined4 *)(param_1 + 400),"initialize");
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = uVar1;
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = uVar1;
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = uVar1;
  bVar3 = (int)((uint)*(byte *)(param_1 + 0x9c) << 0x1e) < 0;
  *(undefined4 *)(param_1 + 0x1b0) = param_2;
  *(undefined4 *)(param_1 + 0x198) = 0xffffffff;
  if (bVar3) {
    iVar2 = 0;
  }
  *(byte *)(param_1 + 0x1ac) = *(byte *)(param_1 + 0x1ac) | 2;
  if (!bVar3) {
    if (((-1 < *(int *)(param_1 + 0x98) << 0x18) &&
        (iVar2 = __xstat64(3,"/dev/loop",&sStack_80), iVar2 == 0)) &&
       ((sStack_80.st_mode & 0xf000) == 0x4000)) {
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 0x80;
    }
    iVar2 = 0;
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 2;
  }
  return iVar2;
}
