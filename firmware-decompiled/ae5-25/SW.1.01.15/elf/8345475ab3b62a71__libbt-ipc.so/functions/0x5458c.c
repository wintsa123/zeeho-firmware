// 功能：用逗号拼接整数为字符串（最多 param_4 字节）并返回写入长度。
// 名称：bt_join
// 地址：0x5458c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int bt_join(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  if (param_2 < param_4 * 3) {
    iVar2 = 0;
  }
  else {
    if (param_4 < 2) {
      iVar2 = 0;
      iVar1 = 0;
    }
    else {
      pbVar3 = (byte *)(param_3 + -1);
      iVar2 = 0;
      do {
        pbVar3 = pbVar3 + 1;
        iVar1 = snprintf((char *)(param_1 + iVar2),param_2 - iVar2,"%d,",(uint)*pbVar3);
        iVar2 = iVar2 + iVar1;
      } while (pbVar3 != (byte *)(param_3 + -2 + param_4));
      iVar1 = param_4 + -1;
    }
    if (iVar1 < param_4) {
      iVar1 = snprintf((char *)(param_1 + iVar2),param_2 - iVar2,"%d",
                       (uint)*(byte *)(param_3 + iVar1));
      return iVar2 + iVar1;
    }
  }
  return iVar2;
}
