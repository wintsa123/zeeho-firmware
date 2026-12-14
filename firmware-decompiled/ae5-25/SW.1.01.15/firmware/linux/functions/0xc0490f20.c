// 功能：ftruncate 系统调用：__fdget 取得 file，校验可写与文件类型，加 sb 写锁调用 do_truncate 更新长度
// 名称：do_sys_ftruncate
// 地址：0xc0490f20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
do_sys_ftruncate(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;

  if (param_4 < 0) {
    return 0xffffffea;
  }
  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    return 0xfffffff7;
  }
  iVar5 = *(int *)(uVar3 + 0xc);
  puVar4 = *(ushort **)(iVar5 + 0x28);
  if ((*(uint *)(uVar3 + 0x1c) & 0x20000) != 0) {
    param_5 = 0;
  }
  if (((*puVar4 & 0xf000) == 0x8000) && (*(int *)(uVar3 + 0x20) << 0x1e < 0)) {
    param_5 = param_5 & 1;
    if ((int)(-(uint)(0x7fffffff < param_3) - param_4) < 0 ==
        (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(0x7fffffff < param_3)))) {
      param_5 = 0;
    }
    if (param_5 != 0) goto LAB_c0490f62;
    if (-1 < *(int *)(puVar4 + 6) << 0x1d) {
      __sb_start_write(*(undefined4 *)(puVar4 + 0xe),1);
      uVar2 = do_truncate(iVar5,0x60,param_3,param_4,0x60,uVar3);
      __sb_end_write(*(undefined4 *)(puVar4 + 0xe),1);
      if (-1 < (int)(uVar1 << 0x1f)) {
        return uVar2;
      }
      goto LAB_c0490fcc;
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_c0490f62:
    uVar2 = 0xffffffea;
  }
  if (-1 < (int)(uVar1 << 0x1f)) {
    return uVar2;
  }
LAB_c0490fcc:
  fput(uVar3);
  return uVar2;
}
