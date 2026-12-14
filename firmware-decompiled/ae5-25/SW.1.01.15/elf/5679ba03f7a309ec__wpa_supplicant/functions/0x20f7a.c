// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_000204c8、p、abort，使用字符串 "wpabuf %p (size=%lu used=%lu) overflow len=%l…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00020f7a
// 地址：0x20f7a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00020f7a(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1[1];
  uVar2 = uVar1 + param_2;
  param_1[1] = uVar2;
  if (*param_1 < uVar2) {
    FUN_000204c8(5,"wpabuf %p (size=%lu used=%lu) overflow len=%lu",param_1,*param_1,uVar2,param_2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1[2] + uVar1;
}
