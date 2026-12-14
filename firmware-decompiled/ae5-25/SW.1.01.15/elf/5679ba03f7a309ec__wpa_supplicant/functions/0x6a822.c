// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5680、FUN_000208cc、FUN_0008556a、FUN_0008549c、FUN_000204c8，使用字符串 "EAP-OTP: Request message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006a822
// 地址：0x6a822
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006a822(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  void *__src;
  undefined4 uVar4;
  void *__dest;
  undefined1 *local_28;
  undefined4 local_24;

  local_28 = param_3;
  local_24 = param_4;
  iVar3 = FUN_000c5680(0,5,param_4,&local_24,param_1,param_2);
  if (iVar3 == 0) {
    *param_3 = 1;
    iVar3 = 0;
  }
  else {
    FUN_000208cc(1,"EAP-OTP: Request message",iVar3,local_24);
    __src = (void *)FUN_0008556a(param_1,&local_28);
    if (__src == (void *)0x0) {
      __src = (void *)FUN_0008549c(param_1,&local_28);
      if (__src == (void *)0x0) {
        FUN_000204c8(3,"EAP-OTP: Password not configured");
        FUN_0008471c(param_1,iVar3,local_24);
        *param_3 = 1;
        return 0;
      }
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    puVar2 = local_28;
    *param_3 = 0;
    param_3[0xc] = 0;
    *(undefined4 *)(param_3 + 4) = 4;
    *(undefined4 *)(param_3 + 8) = 1;
    uVar4 = FUN_000c5784(param_4);
    iVar3 = FUN_000c5700(0,5,puVar2,2,uVar4);
    puVar2 = local_28;
    if (iVar3 != 0) {
      __dest = (void *)FUN_00020f7a(iVar3,local_28);
      memcpy(__dest,__src,(size_t)puVar2);
      FUN_000208e8(1,"EAP-OTP: Response",__src,local_28);
      if (bVar1) {
        FUN_000204c8(2,"EAP-OTP: Forgetting used password");
        FUN_00085580(param_1);
      }
    }
  }
  return iVar3;
}
