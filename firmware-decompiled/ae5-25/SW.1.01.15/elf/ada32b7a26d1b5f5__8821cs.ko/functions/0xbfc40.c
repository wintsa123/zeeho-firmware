// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "[ERR]Offset is too large "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000bfc40
// 地址：0xbfc40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000bfc40(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 < *(uint *)(param_1 + 0xc0)) {
    if ((param_3 & 8) == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = 1;
    }
    if ((iVar2 << ((param_3 & 7) >> 1) & 0xffU & (uint)*(byte *)(param_2 + (param_3 >> 4))) == 0) {
      uVar1 = 0;
      *param_4 = 0;
    }
    else {
      *param_4 = 1;
      uVar1 = 0;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Offset is too large\n");
    uVar1 = 3;
  }
  return uVar1;
}
