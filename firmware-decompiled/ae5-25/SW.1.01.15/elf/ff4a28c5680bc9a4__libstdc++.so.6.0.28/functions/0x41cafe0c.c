// 功能：实现 __copy_streambufs_eof<char,std::char_traits<char>>：复制、移动或整理数据；调用 std::__copy_streambufs_eof<char, std::char_traits<char> >、std::__copy_streambufs_eof<char,std::char_traits<char>>，操作全局量 LAB_41cafe28、LAB_41cafe5e，根据条件分支处理，包含循环遍历。
// 名称：__copy_streambufs_eof<char,std::char_traits<char>>
// 地址：0x41cafe0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__copy_streambufs_eof<char, std::char_traits<char> >(std::streambuf*, std::streambuf*,
   bool&) */

int std::__copy_streambufs_eof<char,std::char_traits<char>>
              (streambuf *param_1,streambuf *param_2,bool *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  pbVar3 = *(byte **)(param_1 + 8);
  pbVar4 = *(byte **)(param_1 + 0xc);
  *param_3 = true;
  if (pbVar3 < pbVar4) {
    uVar1 = (uint)*pbVar3;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1 + 0x24))();
    if (uVar1 == 0xffffffff) {
      return 0;
    }
    pbVar3 = *(byte **)(param_1 + 8);
    pbVar4 = *(byte **)(param_1 + 0xc);
  }
  iVar6 = 0;
LAB_41cafe28:
  iVar5 = (int)pbVar4 - (int)pbVar3;
  if (iVar5 < 2) goto LAB_41cafe5e;
  do {
    iVar2 = (**(code **)(*(int *)param_2 + 0x30))(param_2,pbVar3,iVar5);
    iVar6 = iVar6 + iVar2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar2;
    if (iVar2 < iVar5) {
LAB_41cafeae:
      *param_3 = false;
      return iVar6;
    }
    while( true ) {
      uVar1 = (**(code **)(*(int *)param_1 + 0x24))(param_1);
      if (uVar1 == 0xffffffff) {
        return iVar6;
      }
      pbVar3 = *(byte **)(param_1 + 8);
      iVar5 = *(int *)(param_1 + 0xc) - (int)pbVar3;
      if (1 < iVar5) break;
LAB_41cafe5e:
      if (*(undefined1 **)(param_2 + 0x14) < *(undefined1 **)(param_2 + 0x18)) {
        **(undefined1 **)(param_2 + 0x14) = (char)uVar1;
        *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
      }
      else {
        iVar5 = (**(code **)(*(int *)param_2 + 0x34))(param_2);
        if (iVar5 == -1) goto LAB_41cafeae;
      }
      iVar6 = iVar6 + 1;
      pbVar4 = *(byte **)(param_1 + 0xc);
      if (*(byte **)(param_1 + 8) < pbVar4) {
        pbVar3 = *(byte **)(param_1 + 8) + 1;
        *(byte **)(param_1 + 8) = pbVar3;
      }
      else {
        iVar5 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
        if (iVar5 == -1) {
          return iVar6;
        }
        pbVar3 = *(byte **)(param_1 + 8);
        pbVar4 = *(byte **)(param_1 + 0xc);
      }
      if (pbVar3 < pbVar4) {
        uVar1 = (uint)*pbVar3;
        goto LAB_41cafe28;
      }
    }
  } while( true );
}
