// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dbf290、SBORROW4、mmap64、lseek64、_IO_setb，操作全局量 DAT_41e600f4、DAT_41e5fea8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbfc9c
// 地址：0x41dbfc9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbfc9c(int param_1)

{
  void *__addr;
  undefined1 *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  __off64_t _Var6;
  undefined1 auStack_88 [16];
  uint local_78;
  uint local_58;
  int local_54;

  iVar3 = *(int *)(param_1 + 0x98);
  if (0x5e7 < iVar3 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  iVar3 = (**(code **)(iVar3 + 0x48))(param_1,auStack_88);
  if ((((iVar3 == 0) && ((local_78 & 0xf000) == 0x8000)) &&
      ((local_58 != 0 || local_54 != 0) && local_54 < (int)(uint)(local_58 < 0x100000))) &&
     ((uVar4 = *(uint *)(param_1 + 0x50), uVar5 = *(uint *)(param_1 + 0x54),
      (uVar4 & uVar5) == 0xffffffff ||
      (int)((local_54 - uVar5) - (uint)(local_58 < uVar4)) < 0 ==
      (SBORROW4(local_54,uVar5) != SBORROW4(local_54 - uVar5,(uint)(local_58 < uVar4))) &&
      (__addr = mmap64((void *)0x0,local_58,1,1,*(int *)(param_1 + 0x38),0),
      __addr != (void *)0xffffffff)))) {
    _Var6 = lseek64(*(int *)(param_1 + 0x38),CONCAT44(local_54,local_58),0);
    if (_Var6 == CONCAT44(local_54,local_58)) {
      _IO_setb(param_1,__addr,local_58 + (int)__addr,0);
      iVar3 = *(int *)(param_1 + 0x50);
      if (*(int *)(param_1 + 0x54) == -1 && iVar3 == -1) {
        iVar3 = 0;
      }
      *(int *)(param_1 + 4) = iVar3 + (int)__addr;
      *(uint *)(param_1 + 8) = (int)__addr + local_58;
      *(void **)(param_1 + 0xc) = __addr;
      *(uint *)(param_1 + 0x50) = local_58;
      *(int *)(param_1 + 0x54) = local_54;
      if (*(int *)(param_1 + 0x6c) < 1) {
        puVar2 = &DAT_41e600f4;
      }
      else {
        puVar2 = &DAT_41e5fea8;
      }
      *(undefined **)(param_1 + 0x98) = puVar2;
      *(undefined **)(*(int *)(param_1 + 0x5c) + 0x90) = &DAT_41e5fea8;
      return;
    }
    munmap(__addr,local_58);
    *(undefined8 *)(param_1 + 0x50) = 0xff;
  }
  if (*(int *)(param_1 + 0x6c) < 1) {
    puVar1 = _IO_file_jumps;
  }
  else {
    puVar1 = _IO_wfile_jumps;
  }
  *(undefined1 **)(param_1 + 0x98) = puVar1;
  *(undefined1 **)(*(int *)(param_1 + 0x5c) + 0x90) = _IO_wfile_jumps;
  return;
}
