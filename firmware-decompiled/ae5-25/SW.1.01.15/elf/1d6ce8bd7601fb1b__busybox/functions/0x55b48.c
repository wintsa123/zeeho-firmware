// 功能：内部函数：作为内部辅助例程执行数据处理；调用 Done、FUN_00055ab0、FUN_0008baf0、FUN_0008b908，使用字符串 "Done"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055b48
// 地址：0x55b48
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00055b48(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;

  uVar5 = param_2 & 0x7f;
  if (uVar5 == 0) {
    iVar4 = 0;
    if (param_3 == 0) {
      pcVar3 = "Done";
      if ((param_2 & 0xff00) != 0) {
        pcVar3 = "Done(%d)";
      }
      iVar4 = FUN_00055ab0(param_1,0x10,pcVar3,(param_2 & 0xffff) >> 8);
      return iVar4;
    }
  }
  else {
    iVar4 = (int)((param_2 * 0x10000 + (param_2 & 0xffff)) * 0x100) >> 0x10;
    if (0x7f00 < iVar4) {
      uVar5 = (param_2 & 0xffff) >> 8;
    }
    if ((param_3 == 0) || (((uVar5 != 2 && (uVar5 != 0xd)) && (iVar4 < 0x7f01)))) {
      uVar1 = FUN_0008baf0(uVar5 & 0x7f);
      iVar2 = FUN_00055ab0(param_1,0x20,uVar1);
      iVar4 = iVar2;
      if ((int)(param_2 << 0x18) < 0) {
        iVar4 = iVar2 + 0xe;
        FUN_0008b908(param_1 + iVar2," (core dumped)");
      }
    }
    else {
      iVar4 = 0;
    }
  }
  return iVar4;
}
