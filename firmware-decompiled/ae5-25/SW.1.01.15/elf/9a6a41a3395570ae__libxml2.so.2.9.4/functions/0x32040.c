// 功能：实现 xmlCharEncFirstLineInt：处理相关业务逻辑；调用 xmlBufferGrow、FUN_00030e60、xmlBufferShrink，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlCharEncFirstLineInt
// 地址：0x32040
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint xmlCharEncFirstLineInt(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int local_20;
  int local_1c;

  if (param_1 == 0 || (param_2 == (int *)0x0 || param_3 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  local_1c = param_3[1];
  iVar4 = param_2[1];
  local_20 = (param_2[2] + -1) - iVar4;
  if (param_4 < 0) {
    if (0xb4 < local_1c) {
      iVar2 = 0x168;
      local_1c = 0xb4;
      goto joined_r0x000320cc;
    }
  }
  else if (param_4 < local_1c) {
    iVar2 = param_4 << 1;
    local_1c = param_4;
    goto joined_r0x000320cc;
  }
  iVar2 = local_1c * 2;
joined_r0x000320cc:
  if (iVar2 < local_20) {
    pcVar3 = *(code **)(param_1 + 4);
  }
  else {
    xmlBufferGrow(param_2);
    iVar4 = param_2[1];
    pcVar3 = *(code **)(param_1 + 4);
    local_20 = (param_2[2] + -1) - iVar4;
  }
  if (pcVar3 == (code *)0x0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0xfffffffe;
    }
    uVar1 = FUN_00030e60(*(int *)(param_1 + 0xc),*param_2 + iVar4,&local_20,*param_3,&local_1c);
    xmlBufferShrink(param_3,local_1c);
    iVar4 = param_2[1];
    param_2[1] = iVar4 + local_20;
    *(undefined1 *)(*param_2 + iVar4 + local_20) = 0;
    if (uVar1 == 0xffffffff) {
      return 0;
    }
  }
  else {
    uVar1 = (*pcVar3)(*param_2 + iVar4,&local_20,*param_3,&local_1c);
    xmlBufferShrink(param_3,local_1c);
    iVar4 = param_2[1];
    param_2[1] = iVar4 + local_20;
    *(undefined1 *)(*param_2 + iVar4 + local_20) = 0;
  }
  if ((uVar1 & 0xfffffffd) == 0xfffffffd) {
    return 0;
  }
  return uVar1;
}
