// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cfaec、FUN_000ed6e4、created、FUN_000cfdac，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015b4ec，根据条件分支处理。
// 名称：FUN_000b9e28
// 地址：0xb9e28
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000b9e28(int param_1)

{
  int iVar1;
  undefined4 local_28 [2];
  int local_20;
  int local_1c;
  char local_14;
  undefined1 local_13;
  undefined1 local_12;

  local_13 = 0;
  local_28[0] = DAT_0015b4ec;
  local_12 = 0;
  local_1c = param_1;
  FUN_000cfaec(DAT_0015b4ec,local_28);
  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = local_20, local_20 != 0)) {
    if (local_14 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors.inc"
                   ,0x148,"((!h.created())) != (0)",local_14,0,0);
    }
    if (*(int *)(local_20 + 4) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors.inc"
                   ,0x149,"((h->type == CommonInterceptorMetadata::CIMT_FILE)) != (0)",
                   *(int *)(local_20 + 4),0,0);
    }
    iVar1 = local_20 + 8;
  }
  FUN_000cfdac(local_28[0],local_28);
  return iVar1;
}
