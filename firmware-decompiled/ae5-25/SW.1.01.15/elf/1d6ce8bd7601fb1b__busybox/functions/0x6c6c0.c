// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0006c5f4、FUN_0006c4e4，使用字符串 "ESTABLISHED"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006c6c0
// 地址：0x6c6c0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c6c0(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 auStack_5c [8];
  int local_54;
  short local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  FUN_0008b6e8(auStack_5c,0,0x54);
  iVar1 = FUN_0006c5f4(auStack_5c,param_1);
  if (iVar1 == 0) {
    if (local_54 == 1) {
      pcVar2 = "ESTABLISHED";
    }
    else {
      pcVar2 = "UNKNOWN";
      if (local_54 == 7) {
        pcVar2 = "";
      }
    }
    if (local_30 == 10) {
      if (((local_28 == 0 && iStack_24 == 0) && local_20 == 0) && local_1c == 0) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
    }
    else if (local_30 == 2) {
      bVar4 = local_2c != 0;
    }
    else {
      bVar4 = false;
    }
    FUN_0006c4e4(auStack_5c,pcVar2,"udp",bVar4);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
