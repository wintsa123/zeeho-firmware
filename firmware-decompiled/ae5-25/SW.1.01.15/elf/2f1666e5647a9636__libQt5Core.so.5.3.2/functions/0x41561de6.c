// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、QResource::isCompressed、QResource::data、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41561de6
// 地址：0x41561de6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_41561de6(int *param_1,void *param_2,uint param_3,int param_4)

{
  int iVar1;
  void *__src;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;

  lVar5 = CONCAT44(param_4,param_3);
  iVar2 = param_1[1];
  lVar4 = (**(code **)(*param_1 + 0x18))();
  lVar4 = lVar4 - *(longlong *)(iVar2 + 0x10);
  iVar1 = (int)((ulonglong)lVar4 >> 0x20);
  bVar3 = (uint)lVar4 < param_3;
  if ((int)((iVar1 - param_4) - (uint)bVar3) < 0 !=
      (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)bVar3))) {
    lVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    lVar5 = lVar5 - *(longlong *)(iVar2 + 0x10);
  }
  if ((int)((ulonglong)lVar5 >> 0x20) < (int)(uint)((size_t)lVar5 == 0)) {
    lVar5 = 0;
  }
  else {
    iVar1 = QResource::isCompressed((QResource *)(iVar2 + 0x18));
    if (iVar1 == 0) {
      iVar1 = QResource::data((QResource *)(iVar2 + 0x18));
      __src = (void *)(*(int *)(iVar2 + 0x10) + iVar1);
    }
    else {
      __src = (void *)(*(int *)(iVar2 + 0x1c) +
                      *(int *)(iVar2 + 0x10) + *(int *)(*(int *)(iVar2 + 0x1c) + 0xc));
    }
    memcpy(param_2,__src,(size_t)lVar5);
    *(longlong *)(iVar2 + 0x10) = lVar5 + *(longlong *)(iVar2 + 0x10);
  }
  return lVar5;
}
