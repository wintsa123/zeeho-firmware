// 功能：读取 dominating_id。
// 名称：get_dominating_id
// 地址：0xc04ac178
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_dominating_id(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x70);
  do {
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0x74);
    iVar2 = iVar3;
    do {
      if ((iVar4 == *(int *)(iVar2 + 0x74)) &&
         (iVar1 = is_path_reachable(iVar2,*(undefined4 *)(iVar2 + 0x10),param_2), iVar1 != 0)) {
        if (iVar2 != 0) {
          return *(undefined4 *)(iVar2 + 0x98);
        }
        break;
      }
      iVar2 = *(int *)(iVar2 + 0x58) + -0x58;
    } while (iVar2 != iVar3);
    iVar3 = *(int *)(iVar3 + 0x70);
  } while( true );
}
