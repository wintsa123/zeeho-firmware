// 功能：实现 att_find_info_req：查询、读取或获取所需数据；调用 FUN_0027c72c、att_find_info_cfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_find_info_req
// 地址：0x27caec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_find_info_req(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0027c72c(param_1,4,*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6),
                       *(undefined2 *)(param_2 + 8),0,0);
  if (iVar2 != 0) {
    att_find_info_cfm(*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),
                      *(undefined2 *)(param_2 + 6),0,0,iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
