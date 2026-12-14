// 功能：实现 file_esxit：处理相关业务逻辑；调用 access、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：file_esxit
// 地址：0x1797c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* file_esxit(char*) */

void file_esxit(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar2 = access(param_1,1);
    uVar3 = 0;
    if (iVar2 != -1) {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
