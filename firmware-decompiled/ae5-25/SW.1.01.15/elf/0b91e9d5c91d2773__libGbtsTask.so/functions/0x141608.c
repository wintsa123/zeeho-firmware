// 功能：实现 profile_ckfifo_in：处理相关业务逻辑；调用 block、FUN_00294ec4、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：profile_ckfifo_in
// 地址：0x141608
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014162a) */

void profile_ckfifo_in(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = (param_1[1] + param_1[2] + 1) - *param_1;
  if (param_3 <= uVar2) {
    uVar2 = param_3;
  }
  FUN_00294ec4(param_1,param_2,uVar2);
  bVar3 = iVar1 != __stack_chk_guard;
  *param_1 = uVar2 + *param_1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
