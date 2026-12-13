// 功能：查询文件描述符的状态，选择缓冲区大小并向调用方返回设备类型标志。
// 名称：FUN_0804c7bc
// 地址：0x804c7bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804c7bc(undefined4 param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_68 [4];
  uint local_64;

  if ((*(short *)(param_2 + 0xe) < 0) ||
     (iVar2 = FUN_0804c9a8(param_1,(int)*(short *)(param_2 + 0xe),auStack_68), iVar2 < 0)) {
    sVar1 = *(short *)(param_2 + 0xc);
    *param_4 = 0;
    if ((int)sVar1 << 0x18 < 0) {
      uVar3 = 0x40;
      goto LAB_0804c7fe;
    }
  }
  else {
    *param_4 = (uint)((local_64 & 0xf000) == 0x2000);
  }
  uVar3 = 0x400;
LAB_0804c7fe:
  *param_3 = uVar3;
  return 0;
}
