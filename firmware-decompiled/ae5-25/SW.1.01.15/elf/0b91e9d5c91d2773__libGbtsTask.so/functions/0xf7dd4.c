// 功能：实现 mapc_get_unused_connection：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
// 名称：mapc_get_unused_connection
// 地址：0xf7dd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f7e24) */

void mapc_get_unused_connection(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;

  if ((*(char *)(mapcAppInstData + 9) != '\0') &&
     (*(int *)(*(int *)(mapcAppInstData + 0xc) + 4) != 0)) {
    cVar1 = '\0';
    piVar3 = (int *)(*(int *)(mapcAppInstData + 0xc) + 0x1488);
    do {
      cVar1 = cVar1 + '\x01';
      if (cVar1 == *(char *)(mapcAppInstData + 9)) {
        return;
      }
      iVar2 = *piVar3;
      piVar3 = piVar3 + 0x521;
    } while (iVar2 != 0);
  }
  return;
}
