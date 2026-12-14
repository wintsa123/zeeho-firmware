// 功能：向 flip buffer 写入字符及其逐字符 flags：循环申请 room（每次最多 0x700 字节），分别复制数据流与标志流并更新 used
// 名称：tty_insert_flip_string_flags
// 地址：0xc055818c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tty_insert_flip_string_flags(int param_1,void *param_2,void *param_3,uint param_4)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  while( true ) {
    uVar1 = param_4 - uVar3;
    if (0x6ff < uVar1) {
      uVar1 = 0x700;
    }
    __n = __tty_buffer_request_room(param_1,uVar1,0);
    iVar2 = *(int *)(param_1 + 0x48);
    if (__n == 0) break;
    uVar3 = uVar3 + __n;
    mmiocpy((void *)(*(int *)(iVar2 + 4) + iVar2 + 0x18),param_2,__n);
    mmiocpy((void *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 4) + iVar2 + 0x18),param_3,__n);
    *(size_t *)(iVar2 + 4) = *(int *)(iVar2 + 4) + __n;
    param_2 = (void *)((int)param_2 + __n);
    param_3 = (void *)((int)param_3 + __n);
    if (param_4 <= uVar3) {
      return uVar3;
    }
  }
  return uVar3;
}
