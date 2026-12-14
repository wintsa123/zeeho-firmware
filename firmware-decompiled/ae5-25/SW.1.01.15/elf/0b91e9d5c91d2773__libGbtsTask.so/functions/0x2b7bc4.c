// 功能：实现 CsrRandom：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrRandom
// 地址：0x2b7bc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrRandom(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = param_1[2];
  uVar6 = param_1[1] ^ param_1[1] << 0xd;
  uVar6 = uVar6 ^ uVar6 >> 0x11;
  param_1[2] = param_1[3];
  iVar2 = __stack_chk_guard;
  uVar6 = uVar6 ^ uVar6 << 5;
  uVar4 = iVar3 + param_1[3] + param_1[4];
  iVar3 = *param_1;
  uVar5 = uVar4 & 0x7fffffff;
  param_1[4] = uVar4 >> 0x1f;
  param_1[3] = uVar5;
  *param_1 = iVar3 + 0x208a28ad;
  param_1[1] = uVar6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5 + iVar3 + 0x208a28ad + uVar6);
  }
  return;
}
