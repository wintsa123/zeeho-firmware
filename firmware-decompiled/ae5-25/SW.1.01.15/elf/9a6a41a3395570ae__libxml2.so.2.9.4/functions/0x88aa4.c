// 功能：实现 xmlExpFree：清理、释放相关资源或注销对象；调用 FUN_000c3dbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlExpFree
// 地址：0x88aa4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlExpFree(int param_1,byte *param_2)

{
  int extraout_r1;
  int iVar1;
  byte *pbVar2;

  if ((((param_2 != (byte *)0x0) && (forbiddenExp != param_2)) && (emptyExp != param_2)) &&
     (iVar1 = *(int *)(param_2 + 4), *(int *)(param_2 + 4) = iVar1 + -1, iVar1 + -1 == 0)) {
    FUN_000c3dbc(*(undefined2 *)(param_2 + 2),*(undefined4 *)(param_1 + 8));
    pbVar2 = *(byte **)(*(int *)(param_1 + 4) + extraout_r1 * 4);
    if (pbVar2 == param_2) {
      *(undefined4 *)(*(int *)(param_1 + 4) + extraout_r1 * 4) = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      while (pbVar2 != (byte *)0x0) {
        if (*(byte **)(pbVar2 + 0x10) == param_2) {
          *(undefined4 *)(pbVar2 + 0x10) = *(undefined4 *)(param_2 + 0x10);
          break;
        }
        pbVar2 = *(byte **)(pbVar2 + 0x10);
      }
    }
    if (*param_2 - 3 < 2) {
      xmlExpFree(param_1,*(undefined4 *)(param_2 + 0xc));
      xmlExpFree(param_1,*(undefined4 *)(param_2 + 0x14));
    }
    else if (*param_2 == 5) {
      xmlExpFree(param_1,*(undefined4 *)(param_2 + 0xc));
    }
    (*xmlFree)(param_2);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  return;
}
