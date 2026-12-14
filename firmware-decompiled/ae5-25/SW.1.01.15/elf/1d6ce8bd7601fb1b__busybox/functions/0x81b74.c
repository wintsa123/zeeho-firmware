// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081c84、FUN_0009d046、FUN_00097c90、FUN_00082518、FUN_0008603c，使用字符串 "/proc/net/udp"，根据条件分支处理，返回处理结果。
// 名称：FUN_00081b74
// 地址：0x81b74
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00081b74(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [36];

  if (param_3 == 0x11) {
    pcVar1 = "/proc/net/udp";
  }
  else {
    if (param_3 != 6) {
      return 0;
    }
    pcVar1 = "/proc/net/tcp";
  }
  iVar2 = FUN_00081c84(pcVar1 + 10);
  if (iVar2 != 0) {
    FUN_0009d046(auStack_38,0x20,"0.0.0.0.%d.%d",(param_4 & 0xffff) >> 8,param_4 & 0xff);
    iVar3 = FUN_00097c90(iVar2,auStack_38);
    if (iVar3 != 0) {
      uVar4 = FUN_00082518(param_1,param_2,iVar2,iVar3);
      FUN_0008603c(iVar3);
      FUN_00097eec(iVar2);
      return uVar4;
    }
    FUN_00097eec(iVar2);
  }
  return 0;
}
