// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr，使用字符串 "#+-.:=@_"，根据条件分支处理，返回处理结果。
// 名称：FUN_00018920
// 地址：0x18920
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_00018920(uint param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  uVar2 = (param_1 & 0xdf) - 0x41;
  uVar3 = param_1 - 0x30 & 0xff;
  bVar5 = 8 < uVar3;
  bVar4 = uVar3 == 9;
  if (9 < uVar3) {
    bVar5 = 0x18 < uVar2;
    bVar4 = uVar2 == 0x19;
  }
  if ((!bVar5 || bVar4) || (pcVar1 = strchr("#+-.:=@_",param_1), pcVar1 != (char *)0x0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
    if (param_2 != (char *)0x0) {
      pcVar1 = strchr(param_2,param_1);
      return pcVar1 != (char *)0x0;
    }
  }
  return bVar4;
}
