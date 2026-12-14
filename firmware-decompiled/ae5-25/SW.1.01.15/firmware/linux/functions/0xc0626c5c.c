// 功能：将 NAPI 实例加入全局 napi_hash 哈希表：分配 32 位 napi_id、按哈希插入链表并维护 napi_hash_lock，供 busy poll 等路径按 id 查找。
// 名称：napi_hash_add
// 地址：0xc0626c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void napi_hash_add(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (-1 < *(int *)(param_1 + 8) << 0x1b) {
    disableIRQinterrupts();
    uVar1 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar1 | 8;
    if (-1 < (int)(uVar1 << 0x1c)) {
      do {
        DAT_c082eee8 = DAT_c082eee8 + 1;
        if (DAT_c082eee8 < 2) {
          DAT_c082eee8 = 2;
        }
        piVar2 = *(int **)(&DAT_c0800f34 + (DAT_c082eee8 & 0xff) * 4);
        iVar4 = (DAT_c082eee8 & 0xff) * 4;
        while( true ) {
          if ((piVar2 == (int *)0x0) || (piVar2 == (int *)0x60)) {
            *(uint *)(param_1 + 0x68) = DAT_c082eee8;
            iVar3 = *(int *)(&DAT_c0800f34 + iVar4);
            *(int *)(param_1 + 0x60) = iVar3;
            *(undefined **)(param_1 + 100) = &DAT_c0800f34 + iVar4;
            *(int *)(&DAT_c0800f34 + iVar4) = param_1 + 0x60;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = param_1 + 0x60;
            }
            return;
          }
          if (piVar2[2] == DAT_c082eee8) break;
          piVar2 = (int *)*piVar2;
        }
      } while( true );
    }
  }
  return;
}
