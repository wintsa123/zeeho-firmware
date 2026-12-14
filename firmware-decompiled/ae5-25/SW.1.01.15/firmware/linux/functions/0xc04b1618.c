// 功能：块写入准备入口：用 grab_cache_page_write_begin 获取目标页，调用 __block_write_begin_int 建立缓冲区，失败时解锁并释放页，把页指针回传给调用者
// 名称：block_write_begin
// 地址：0xc04b1618
// 组件：Linux
// 反编译器：Ghidra 12.2

int block_write_begin(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,
                     undefined4 param_5,undefined4 param_6,int *param_7,undefined4 param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar2 = grab_cache_page_write_begin(param_1,param_3 >> 0xc | param_4 << 0x14,param_6);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = __block_write_begin_int(iVar2,0,param_3,param_4,param_5,param_8,0);
    if (iVar3 != 0) {
      unlock_page(iVar2);
      if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
        iVar2 = *(int *)(iVar2 + 0x14) + -1;
      }
      piVar5 = (int *)(iVar2 + 0x10);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __put_page(iVar2);
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
      }
    }
    *param_7 = iVar2;
  }
  return iVar3;
}
