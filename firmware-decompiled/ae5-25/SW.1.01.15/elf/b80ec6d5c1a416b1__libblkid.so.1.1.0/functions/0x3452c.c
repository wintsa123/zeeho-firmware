// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00034220、access，使用字符串 "pc"，根据条件分支处理，返回处理结果。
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
