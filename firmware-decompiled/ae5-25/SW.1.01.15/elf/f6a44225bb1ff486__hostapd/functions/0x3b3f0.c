// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、FUN_0003a934、memcmp、FUN_0003a830、free，使用字符串 "leap:session-key="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b3f0
// 地址：0x3b3f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003b3f0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  void *__s1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_1c;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (iVar1 = param_1, iVar4 = param_2, uVar2 = param_3, local_1c = param_4,
     iVar3 = FUN_000342d6(0x10), iVar3 == 0)) {
    iVar3 = 0;
  }
  else {
    __s1 = (void *)FUN_0003a934(param_1,9,1,&local_1c,iVar1,iVar4,uVar2);
    if (((__s1 != (void *)0x0) && (local_1c == 0x33)) &&
       (iVar1 = memcmp(__s1,"leap:session-key=",0x11), iVar1 == 0)) {
      uVar2 = FUN_0003a830((int)__s1 + 0x11,0x22,*(int *)(param_2 + 4) + 4,param_3,param_4,
                           iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 8) = uVar2;
    }
    free(__s1);
  }
  return iVar3;
}
