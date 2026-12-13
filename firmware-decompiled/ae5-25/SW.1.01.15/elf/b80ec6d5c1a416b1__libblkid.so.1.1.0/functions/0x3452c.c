// 功能：功能未能确认；可见对 __assert_fail、access 的调用。
// 名称：FUN_0003452c
// 地址：0x3452c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0003452c(int *param_1)

{
  bool bVar1;
  char *__name;
  int iVar2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc","lib/path.c",0xc9,"ul_path_is_accessible");
  }
  if (*param_1 < 0) {
    __name = (char *)FUN_00034220(param_1);
    bVar1 = false;
    if (__name != (char *)0x0) {
      iVar2 = access(__name,0);
      return iVar2 == 0;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
