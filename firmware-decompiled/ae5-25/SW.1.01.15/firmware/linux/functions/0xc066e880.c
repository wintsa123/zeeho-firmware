// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：tcp_get_available_congestion_control
// 地址：0xc066e880
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_get_available_congestion_control(int param_1,int param_2)

{
  int iVar1;
  char *param3;
  int iVar2;
  undefined4 *puVar3;

  if ((undefined4 **)DAT_c0830188 != &DAT_c0830188) {
    iVar2 = 0;
    puVar3 = DAT_c0830188;
    do {
      if (iVar2 == 0) {
        param3 = "";
      }
      else {
        param3 = " ";
      }
      iVar1 = snprintf((char *)(param_1 + iVar2),param_2 - iVar2,"%s%s",param3,
                       (char *)(puVar3 + 0x11));
      puVar3 = (undefined4 *)*puVar3;
      iVar2 = iVar2 + iVar1;
    } while ((undefined4 **)puVar3 != &DAT_c0830188);
  }
  return;
}
