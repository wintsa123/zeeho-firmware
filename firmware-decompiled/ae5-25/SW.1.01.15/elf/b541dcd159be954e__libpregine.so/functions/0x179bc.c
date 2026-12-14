// 功能：实现 STRM_BUF_MoveReadPtr：查询、读取或获取所需数据；调用 GL_SemaphoreTake、__aeabi_uidivmod、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段。
// 名称：STRM_BUF_MoveReadPtr
// 地址：0x179bc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void STRM_BUF_MoveReadPtr(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    __aeabi_uidivmod(*(int *)(param_1 + 0xc) + param_2,*(undefined4 *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0xc) = extraout_r1_00;
  }
  else {
    __aeabi_uidivmod(*(int *)(iVar2 + 4) + param_2,*(undefined4 *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar2 + 4) = extraout_r1;
  }
  GL_SemaphoreGive(uVar1);
  return;
}
