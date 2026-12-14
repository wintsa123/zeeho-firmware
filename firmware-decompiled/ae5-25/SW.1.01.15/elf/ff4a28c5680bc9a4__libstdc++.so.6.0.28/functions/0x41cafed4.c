// 功能：实现 __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>：复制、移动或整理数据；调用 std::__copy_streambufs_eof<wchar_t, std::char_traits<wchar_t> >、std::__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>，操作全局量 LAB_41caff70、LAB_41caff12，根据条件分支处理，包含循环遍历。
// 名称：__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
// 地址：0x41cafed4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__copy_streambufs_eof<wchar_t, std::char_traits<wchar_t> >(std::wstreambuf*,
   std::wstreambuf*, bool&) */

int std::__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
              (wstreambuf *param_1,wstreambuf *param_2,bool *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0xc);
  *param_3 = true;
  if (piVar4 < piVar2) {
    iVar1 = *piVar4;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0x24))();
  }
  iVar5 = 0;
  do {
    while( true ) {
      if (iVar1 == -1) {
        return iVar5;
      }
      iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
      if (iVar3 < 5) break;
      iVar3 = iVar3 >> 2;
      iVar1 = (**(code **)(*(int *)param_2 + 0x30))(param_2,*(int *)(param_1 + 8),iVar3);
      iVar5 = iVar5 + iVar1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar1 * 4;
      if (iVar1 < iVar3) {
LAB_41caff70:
        *param_3 = false;
        return iVar5;
      }
LAB_41caff12:
      iVar1 = (**(code **)(*(int *)param_1 + 0x24))(param_1);
    }
    piVar2 = *(int **)(param_2 + 0x14);
    if (piVar2 < *(int **)(param_2 + 0x18)) {
      *piVar2 = iVar1;
      *(int **)(param_2 + 0x14) = piVar2 + 1;
    }
    else {
      iVar1 = (**(code **)(*(int *)param_2 + 0x34))(param_2,iVar1);
      if (iVar1 == -1) goto LAB_41caff70;
    }
    piVar2 = *(int **)(param_1 + 8);
    iVar5 = iVar5 + 1;
    if (piVar2 < *(int **)(param_1 + 0xc)) {
      iVar1 = *piVar2;
      *(int **)(param_1 + 8) = piVar2 + 1;
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    }
    if (iVar1 == -1) {
      return iVar5;
    }
    if (*(int **)(param_1 + 0xc) <= *(int **)(param_1 + 8)) goto LAB_41caff12;
    iVar1 = **(int **)(param_1 + 8);
  } while( true );
}
