// 功能：实现 sbc_reinit：处理相关业务逻辑；调用 memset、__stack_chk_fail，操作全局量 LAB_002ede54_1、LAB_002edf20_1，根据条件分支处理，读写参数对象字段。
// 名称：sbc_reinit
// 地址：0x2ef740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_reinit(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *__s;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if ((param_1 == (undefined4 *)0x0) || (__s = (int *)param_1[3], __s == (int *)0x0)) {
    uVar2 = 0xfffffffb;
  }
  else {
    if (*__s == 1) {
      memset(__s,0,0x15c0);
      __s = (int *)param_1[3];
    }
    if ((char)__s[1] == '\0') {
      __s[0x56d] = 0x2edf95;
      __s[0x56c] = (int)&LAB_002ede54_1;
    }
    else {
      __s[0x56d] = 0x2ee829;
      __s[0x56c] = (int)&LAB_002edf20_1;
    }
    uVar2 = 0;
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 2;
    *(undefined1 *)((int)param_1 + 7) = 2;
    *(undefined1 *)((int)param_1 + 6) = 1;
    *(undefined1 *)((int)param_1 + 5) = 3;
    *(undefined1 *)((int)param_1 + 9) = 0x20;
    *(undefined1 *)((int)param_1 + 10) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
