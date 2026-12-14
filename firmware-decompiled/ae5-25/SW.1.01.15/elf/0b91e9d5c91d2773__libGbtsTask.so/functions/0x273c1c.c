// 功能：实现 CIDME_GetCLCidcbRemote：查询、读取或获取所需数据；调用 block，包含循环遍历，读写参数对象字段。
// 名称：CIDME_GetCLCidcbRemote
// 地址：0x273c1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00273c56) */

void CIDME_GetCLCidcbRemote(int *param_1,uint param_2,uint param_3)

{
  param_1 = (int *)*param_1;
  while ((param_1 != (int *)0x0 &&
         ((*(ushort *)((int)param_1 + 10) != param_2 ||
          ((param_3 != 0 && ((param_1[8] == 0 || (*(ushort *)(param_1[8] + 6) != param_3))))))))) {
    param_1 = (int *)*param_1;
  }
  return;
}
