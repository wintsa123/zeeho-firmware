// 功能：读取 cmdline。
// 名称：get_cmdline
// 地址：0xc0474368
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t get_cmdline(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  size_t __maxlen;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = get_task_mm();
  sVar2 = 0;
  if (iVar1 != 0) {
    sVar2 = 0;
    if (*(int *)(iVar1 + 0x90) != 0) {
      down_read(iVar1 + 0x38);
      iVar7 = *(int *)(iVar1 + 0x94);
      iVar3 = *(int *)(iVar1 + 0x98);
      iVar6 = *(int *)(iVar1 + 0x8c);
      iVar5 = *(int *)(iVar1 + 0x90);
      up_read(iVar1 + 0x38);
      uVar4 = iVar5 - iVar6;
      if (param_3 <= uVar4) {
        uVar4 = param_3;
      }
      __maxlen = access_process_vm(param_1,iVar6,param_2,uVar4,0x10);
      sVar2 = __maxlen;
      if (((0 < (int)__maxlen) && ((param_2 + __maxlen)[-1] != '\0' && uVar4 < param_3)) &&
         (sVar2 = strnlen(param_2,__maxlen), __maxlen <= sVar2)) {
        uVar4 = iVar3 - iVar7;
        if (param_3 - __maxlen <= uVar4) {
          uVar4 = param_3 - __maxlen;
        }
        iVar3 = access_process_vm(param_1,iVar7,param_2 + __maxlen,uVar4,0x10);
        sVar2 = strnlen(param_2,iVar3 + __maxlen);
      }
    }
    mmput(iVar1);
  }
  return sVar2;
}
