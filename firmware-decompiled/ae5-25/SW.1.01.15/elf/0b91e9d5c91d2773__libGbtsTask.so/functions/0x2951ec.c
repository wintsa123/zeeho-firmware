// 功能：实现 __kfifo_out_peek：查询、读取或获取所需数据；调用 FUN_00294f38、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：__kfifo_out_peek
// 地址：0x2951ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

uint __kfifo_out_peek(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1 - param_1[1];
  if (param_3 <= uVar2) {
    uVar2 = param_3;
  }
  FUN_00294f38(param_1,param_2,uVar2,param_1[1]);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}
