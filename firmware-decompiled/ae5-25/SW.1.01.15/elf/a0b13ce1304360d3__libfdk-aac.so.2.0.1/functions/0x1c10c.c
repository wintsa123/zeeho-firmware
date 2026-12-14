// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00068404，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c10c
// 地址：0x1c10c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c10c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00068404(*(undefined4 *)(param_1 + 0xe14));
  if (iVar1 == -0x3d6) {
    *(undefined1 *)(param_1 + 0xe19) = 0;
    uVar2 = 0xfffffc2a;
    if (param_3 == 0x93 || param_3 == 0x2a) {
      uVar2 = 0x401;
    }
    *(undefined1 *)(param_1 + 0xe1a) = 0;
    if (param_3 != 0x93 && param_3 != 0x2a) {
      uVar2 = 0x401;
      if ((param_3 - 0x17U & 0xffffffef) != 0) {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  else {
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xe1a) = 1;
      return 0;
    }
    if (iVar1 == -0x3d7) {
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0xe19) = 0;
      *(undefined1 *)(param_1 + 0xe1a) = 0;
    }
    else {
      uVar2 = 0x201;
      *(undefined1 *)(param_1 + 0xe1a) = 0;
    }
  }
  return uVar2;
}
