// 功能：生成允许使用的拥塞控制列表：遍历注册表，把被允许位图选中的算法名以空格拼接输出。
// 名称：tcp_get_allowed_congestion_control
// 地址：0xc066e8fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_get_allowed_congestion_control(undefined1 *param_1,int param_2)

{
  int iVar1;
  char *param3;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  *param_1 = 0;
  puVar2 = DAT_c0830188;
  if ((undefined4 **)DAT_c0830188 != &DAT_c0830188) {
    do {
      if ((int)(puVar2[3] << 0x1f) < 0) {
        if (iVar3 == 0) {
          param3 = "";
        }
        else {
          param3 = " ";
        }
        iVar1 = snprintf(param_1 + iVar3,param_2 - iVar3,"%s%s",param3,(char *)(puVar2 + 0x11));
        iVar3 = iVar3 + iVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0830188);
  }
  return;
}
