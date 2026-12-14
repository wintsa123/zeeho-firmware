// 功能：实现 IsHaveSubMem：检查条件或比较数据并返回判断结果；调用 block、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IsHaveSubMem
// 地址：0x16278
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016306) */
/* IsHaveSubMem(char const*, int, char const*, int) */

void IsHaveSubMem(char *param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;

  if (param_3 != (char *)0x0 && param_1 != (char *)0x0) {
    iVar2 = param_2;
    if (0 < param_2) {
      iVar2 = param_4;
    }
    iVar5 = 0;
    if (param_4 <= param_2 && 0 < iVar2) {
      while (param_4 <= param_2 - iVar5) {
        pcVar3 = param_3 + -1;
        iVar2 = 0;
        pcVar4 = param_1 + iVar5;
        while( true ) {
          iVar6 = iVar5 + iVar2;
          bVar8 = SBORROW4(param_2,iVar6);
          iVar1 = param_2 - iVar6;
          bVar7 = param_2 == iVar6;
          if (iVar6 < param_2) {
            bVar8 = SBORROW4(param_4,iVar2);
            iVar1 = param_4 - iVar2;
            bVar7 = param_4 == iVar2;
          }
          if (bVar7 || iVar1 < 0 != bVar8) break;
          pcVar3 = pcVar3 + 1;
          if (*pcVar3 != *pcVar4) break;
          iVar2 = iVar2 + 1;
          pcVar4 = pcVar4 + 1;
          if (param_4 == iVar2) {
            return;
          }
        }
        iVar5 = iVar5 + 1;
        if (param_2 <= iVar5) {
          return;
        }
      }
    }
  }
  return;
}
