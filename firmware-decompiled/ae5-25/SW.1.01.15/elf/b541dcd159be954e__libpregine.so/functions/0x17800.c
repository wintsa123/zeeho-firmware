// 功能：实现 STRM_BUF_ResetBufSize：清理、释放相关资源或注销对象；调用 GL_SemaphoreTake、GL_SemaphoreGive，操作全局量 LAB_00017848、LAB_00017820，根据条件分支处理，读写参数对象字段。
// 名称：STRM_BUF_ResetBufSize
// 地址：0x17800
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 STRM_BUF_ResetBufSize(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x18),0xffffffff,param_3,param_4,param_4);
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    if (param_2 <= *(uint *)(param_1 + 0x14)) {
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar2 = *(int *)(param_1 + 8);
        goto joined_r0x00017846;
      }
      goto LAB_00017848;
    }
  }
  else if (param_2 <= *(uint *)(param_1 + 0x14)) {
    if (piVar1[1] == 0) {
      iVar2 = *piVar1;
joined_r0x00017846:
      if (iVar2 == 0) {
        *(uint *)(param_1 + 0x10) = param_2;
        uVar3 = 0;
        goto LAB_00017820;
      }
    }
LAB_00017848:
    uVar3 = 0xfffffffd;
    goto LAB_00017820;
  }
  uVar3 = 0xfffffffe;
LAB_00017820:
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x18));
  return uVar3;
}
