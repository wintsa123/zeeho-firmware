// 功能：实现 SOBJ_GetFileReadPtr：查询、读取或获取所需数据；调用 FUN_0001a65c、GL_SemaphoreTake、GL_SemaphoreGive、FUN_0001a77c、STRM_BUF_GetStreamSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SOBJ_GetFileReadPtr
// 地址：0x1dd50
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined8 SOBJ_GetFileReadPtr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == 0) {
    FUN_0001a65c(0xfffffffa);
    return 0xfffffffffffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff,param_3,param_4,param_4);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar2 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if (iVar2 == 2) {
    FUN_0001a77c(param_1,0x18);
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x24),0xffffffff);
    uVar1 = STRM_BUF_GetStreamSize(*(undefined4 *)(param_1 + 0x30));
    iVar2 = *(uint *)(param_1 + 0x660) - uVar1;
    iVar4 = *(int *)(param_1 + 0x664) - (uint)(*(uint *)(param_1 + 0x660) < uVar1);
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    uVar3 = *(undefined4 *)(param_1 + 0x2350);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  }
  else {
    uVar3 = 0;
    uVar1 = STRM_BUF_GetStreamSize(*(undefined4 *)(param_1 + 0x30));
    iVar2 = *(uint *)(param_1 + 0x660) - uVar1;
    iVar4 = *(int *)(param_1 + 0x664) - (uint)(*(uint *)(param_1 + 0x660) < uVar1);
  }
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
  FUN_0001a65c(uVar3);
  return CONCAT44(iVar4,iVar2);
}
