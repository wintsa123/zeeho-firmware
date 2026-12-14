// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dbf290、getpagesize、munmap、mremap、SBORROW4，操作全局量 LAB_41dbfafe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbfaa8
// 地址：0x41dbfaa8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dbfaa8(uint *param_1)

{
  int iVar1;
  void *__addr;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  __off64_t _Var8;
  undefined1 auStack_90 [16];
  uint local_80;
  uint local_60;
  int iStack_5c;

  uVar5 = param_1[0x26];
  if (0x5e7 < uVar5 + 0xbe1a03f8) {
    FUN_41dbf290();
  }
  iVar1 = (**(code **)(uVar5 + 0x48))(param_1,auStack_90);
  uVar5 = local_60;
  if (((iVar1 == 0) && ((local_80 & 0xf000) == 0x8000)) &&
     (iStack_5c < (int)(uint)(local_60 < 0x100000) && (local_60 != 0 || iStack_5c != 0))) {
    iVar1 = getpagesize();
    __addr = (void *)param_1[7];
    uVar4 = -iVar1;
    uVar7 = uVar4 & (uVar5 + iVar1) - 1;
    uVar3 = (param_1[8] - (int)__addr) + -1 + iVar1 & uVar4;
    if (uVar7 < uVar3) {
      uVar4 = iVar1 + (uVar5 - 1) & uVar4;
      munmap((void *)((int)__addr + uVar4),uVar3 - uVar4);
      __addr = (void *)param_1[7];
      uVar5 = local_60 + (int)__addr;
      param_1[8] = uVar5;
    }
    else if (uVar3 < uVar7) {
      __addr = mremap(__addr,uVar3,(uVar5 - 1) + iVar1 & uVar4,1);
      if (__addr == (void *)0xffffffff) goto LAB_41dbfafe;
      param_1[7] = (uint)__addr;
      uVar5 = local_60 + (int)__addr;
      param_1[8] = uVar5;
    }
    else {
      uVar5 = (int)__addr + uVar5;
      param_1[8] = uVar5;
    }
    uVar3 = uVar5 - (int)__addr;
    iVar1 = (int)uVar3 >> 0x1f;
    uVar4 = param_1[2] - param_1[1];
    param_1[3] = (uint)__addr;
    uVar7 = param_1[0x14] - uVar4;
    uVar4 = (param_1[0x15] - ((int)uVar4 >> 0x1f)) - (uint)(param_1[0x14] < uVar4);
    param_1[0x14] = uVar7;
    param_1[0x15] = uVar4;
    uVar6 = 0;
    if ((int)((uVar4 - iVar1) - (uint)(uVar7 < uVar3)) < 0 ==
        (SBORROW4(uVar4,iVar1) != SBORROW4(uVar4 - iVar1,(uint)(uVar7 < uVar3)))) {
      param_1[1] = uVar5;
      param_1[2] = uVar5;
    }
    else {
      param_1[1] = (int)__addr + uVar7;
      param_1[2] = uVar5;
      _Var8 = lseek64(param_1[0xe],(longlong)(int)uVar3,0);
      uVar5 = param_1[8] - param_1[7];
      if (_Var8 == (int)uVar5) {
        param_1[0x14] = uVar5;
        param_1[0x15] = (int)uVar5 >> 0x1f;
      }
      if (_Var8 != (int)uVar5) {
        *param_1 = *param_1 | 0x20;
      }
    }
  }
  else {
LAB_41dbfafe:
    munmap((void *)param_1[7],param_1[8] - (int)param_1[7]);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if ((int)param_1[0x1b] < 1) {
      puVar2 = _IO_file_jumps;
    }
    else {
      puVar2 = _IO_wfile_jumps;
    }
    uVar6 = 1;
    param_1[0x26] = (uint)puVar2;
    *(undefined1 **)(param_1[0x17] + 0x90) = _IO_wfile_jumps;
  }
  return uVar6;
}
