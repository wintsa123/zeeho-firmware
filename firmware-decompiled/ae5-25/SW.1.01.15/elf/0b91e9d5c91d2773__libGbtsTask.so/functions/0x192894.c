// 功能：实现 CsrBtSdUtilCheckSearchInstConfig：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilCheckSearchInstConfig
// 地址：0x192894
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00192900) */

void CsrBtSdUtilCheckSearchInstConfig(int param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x48);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*(char *)(piVar1 + 2) == '\x01') {
      if ((param_3 == 0 || (param_2 & ~piVar1[0xe]) != 0) &&
         (param_3 != 0 || (piVar1[0xe] & param_2) != 0)) {
        if (param_4 != 0) {
          return;
        }
      }
      else if (param_4 == 0) {
        return;
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
