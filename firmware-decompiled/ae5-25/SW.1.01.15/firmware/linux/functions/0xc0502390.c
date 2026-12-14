// 功能：在当前进程及其用户 keyring 中搜索密钥：先调用 search_my_process_keyrings，未命中且请求类型非 request_key_auth 时，读锁下校验并切换到 cred 关联的 uid keyring 递归搜索，最后合并错误码。
// 名称：search_process_keyrings
// 地址：0xc0502390
// 组件：Linux
// 反编译器：Ghidra 12.2

uint search_process_keyrings(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  uVar1 = search_my_process_keyrings();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar4 = param_1[3];
  if (((*(int *)(iVar4 + 0x60) != 0) &&
      (iVar4 == *(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308))) &&
     ((undefined *)*param_1 != &DAT_c081a91c)) {
    down_read(*(int *)(iVar4 + 0x60) + 0x14);
    iVar2 = key_validate(*(undefined4 *)(param_1[3] + 0x60));
    if (iVar2 == 0) {
      param_1[3] = *(undefined4 *)(*(int *)(*(int *)(param_1[3] + 0x60) + 0x54) + 8);
      uVar3 = search_process_keyrings(param_1);
      param_1[3] = iVar4;
      up_read(*(int *)(iVar4 + 0x60) + 0x14);
      if (uVar3 < 0xfffff001) {
        return uVar3;
      }
      if (uVar3 == 0xffffff82) {
        return 0xffffff82;
      }
      if (uVar1 == 0xffffff82) {
        return 0xffffff82;
      }
      goto LAB_c05023ca;
    }
    up_read(*(int *)(iVar4 + 0x60) + 0x14);
  }
  if (uVar1 == 0xffffff82) {
    return 0xffffff82;
  }
  uVar3 = 0xfffffff3;
LAB_c05023ca:
  if (uVar1 == 0xfffffff3) {
    uVar1 = uVar3;
  }
  return uVar1;
}
