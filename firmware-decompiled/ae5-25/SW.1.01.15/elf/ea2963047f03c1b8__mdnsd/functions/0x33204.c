// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000331e2、FUN_0003276c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033204
// 地址：0x33204
// 组件：mdnsd
// 反编译器：Ghidra 12.2

char * FUN_00033204(int param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)FUN_000331e2();
  iVar2 = 0;
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    if ((int)(uint)*(ushort *)(param_1 + 10) <= iVar2) break;
    if ((((pcVar1 + param_3 + 0xb <= param_2) && (*pcVar1 == '\0')) && (pcVar1[1] == '\0')) &&
       ((pcVar1[2] == ')' &&
        ((param_3 & 0xffff) <=
         ((*(ushort *)(pcVar1 + 9) & 0xff) << 8 | (uint)(*(ushort *)(pcVar1 + 9) >> 8)))))) {
      return pcVar1;
    }
    iVar2 = iVar2 + 1;
    pcVar1 = (char *)FUN_0003276c(param_1,pcVar1,param_2);
  }
  return (char *)0x0;
}
