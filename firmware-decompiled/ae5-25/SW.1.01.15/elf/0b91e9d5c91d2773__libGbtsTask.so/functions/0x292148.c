// 功能：实现 CsrFileRead：查询、读取或获取所需数据；调用 read、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrFileRead
// 地址：0x292148
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileRead(void *param_1,size_t param_2,int *param_3,ssize_t *param_4)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  sVar3 = read(*param_3,param_1,param_2);
  iVar2 = __stack_chk_guard;
  if (sVar3 == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  *param_4 = sVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
