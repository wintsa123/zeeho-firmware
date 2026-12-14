// 功能：实现 _IO_file_attach：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_file_attach
// 地址：0x41dc0da8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint * _IO_file_attach(uint *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar5;

  if (param_1[0xe] != 0xffffffff) {
    return (uint *)0x0;
  }
  uVar3 = param_1[0x26];
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  param_1[0xe] = param_2;
  param_1[0x14] = 0xff;
  param_1[0x15] = 0;
  *param_1 = *param_1 & 0xfffffff3 | 0x40;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar2);
  if (0x5e7 < uVar3 + 0xbe1a03f8) {
    FUN_41dbf290();
  }
  pcVar1 = *(code **)(uVar3 + 0x24);
  lVar5 = (*pcVar1)(param_1,pcVar1,0,0,1,3);
  if ((lVar5 == -1) && (*(int *)((undefined *)0x8 + iVar2) != 0x1d)) {
    param_1 = (uint *)0x0;
  }
  else {
    *(undefined4 *)((undefined *)0x8 + iVar2) = uVar4;
  }
  return param_1;
}
