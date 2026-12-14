// 功能：实现 ipc_print_block：输出日志或调试信息；调用 malloc、printf、strcpy、puts、sprintf，使用字符串 "buf=%p len:%6d "，并访问全局量 DAT_000228c4，根据条件分支处理。
// 名称：ipc_print_block
// 地址：0x10dd0
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void ipc_print_block(void *param_1,uint param_2)

{
  char *__s;
  char *param0;
  int iVar1;
  uint uVar2;

  if ((-1 < DAT_000228c4 << 0x1e) || (__s = malloc(param_2 << 2), __s == (char *)0x0)) {
    return;
  }
  printf("buf=%p len:%6d\n",param_1,param_2);
  iVar1 = 0;
  for (uVar2 = 0; param_2 != uVar2; uVar2 = uVar2 + 1) {
    if (iVar1 != 0) {
      if ((uVar2 & 0xf) == 0) {
        strcpy(__s + iVar1,"\n");
        iVar1 = iVar1 + 1;
      }
      if ((uVar2 & 0x1ff) == 0) {
        strcpy(__s + iVar1,"\n");
        puts(__s);
        iVar1 = 0;
      }
    }
    param0 = __s + iVar1;
    iVar1 = iVar1 + 3;
    sprintf(param0,"%02x ",(uint)*(byte *)((int)param_1 + uVar2));
  }
  __s[iVar1] = '\0';
  puts(__s);
  free(__s);
  return;
}
