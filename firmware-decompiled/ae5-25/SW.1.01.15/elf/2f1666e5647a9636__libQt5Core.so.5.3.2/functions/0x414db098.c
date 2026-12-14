// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、qvsnprintf、fprintf、fflush、FUN_414db038，使用字符串 "%s "，根据条件分支处理。
// 名称：FUN_414db098
// 地址：0x414db098
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414db098(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char local_120 [255];
  undefined1 local_21;

  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0xfc);
  local_21 = 0;
  if (param_2 != 0) {
    qvsnprintf(local_120,0xff,param_2,param_3);
  }
  fprintf(stderr,"%s\n",local_120);
  fflush(stderr);
  iVar1 = FUN_414db038(param_1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
