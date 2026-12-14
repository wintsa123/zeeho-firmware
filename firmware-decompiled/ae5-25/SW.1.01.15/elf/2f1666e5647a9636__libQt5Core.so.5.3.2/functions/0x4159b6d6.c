// 功能：实现 qt_call_post_routines：设置、写入或发送数据；调用 FUN_415996b0、FUN_4159c1ec、QListData::erase，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：qt_call_post_routines
// 地址：0x4159b6d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_call_post_routines() */

void qt_call_post_routines(void)

{
  void **in_r0;
  QListData *this;
  undefined4 *in_r1;
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  void **local_20;
  undefined4 *local_1c;

  local_20 = in_r0;
  local_1c = in_r1;
  this = (QListData *)FUN_415996b0();
  if (this != (QListData *)0x0) {
    while( true ) {
      if (*(int *)(*(int *)this + 0xc) == *(int *)(*(int *)this + 8)) break;
      FUN_4159c1ec(&local_1c,this);
      pcVar3 = (code *)*local_1c;
      FUN_4159c1ec(&local_20,this);
      puVar1 = *(uint **)this;
      if (1 < *puVar1) {
        iVar2 = (int)local_20 - (int)(puVar1 + puVar1[2] + 4);
        FUN_4159c1ec(&local_1c,this);
        local_20 = (void **)((int)local_1c + iVar2);
      }
      QListData::erase(this,local_20);
      (*pcVar3)();
    }
  }
  return;
}
