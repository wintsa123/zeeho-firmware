// 功能：实现 gzvprintf：处理相关业务逻辑；调用 FUN_00017e94、FUN_00017ff8、FUN_00017f38、vsnprintf、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzvprintf
// 地址：0x181f4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint gzvprintf(int param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  size_t __maxlen;
  undefined8 uVar5;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0x10) == 0x79b1) && (*(int *)(param_1 + 0x5c) == 0)) {
    pcVar3 = param_2;
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar5 = FUN_00017e94();
      pcVar3 = (char *)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == -1) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      iVar1 = FUN_00017ff8(param_1,pcVar3,*(undefined4 *)(param_1 + 0x50),
                           *(undefined4 *)(param_1 + 0x54));
      if (iVar1 == -1) {
        return 0;
      }
    }
    if ((*(int *)(param_1 + 0x68) == 0) || (iVar1 = FUN_00017f38(param_1,0), iVar1 != -1)) {
      __maxlen = *(size_t *)(param_1 + 0x1c);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + (__maxlen - 1)) = 0;
      uVar2 = vsnprintf(*(char **)(param_1 + 0x24),__maxlen,param_2,param_3);
      if ((0 < (int)uVar2) &&
         (((int)uVar2 < (int)__maxlen &&
          (*(char *)(*(int *)(param_1 + 0x24) + (__maxlen - 1)) == '\0')))) {
        *(int *)(param_1 + 100) = *(int *)(param_1 + 0x24);
        *(uint *)(param_1 + 0x68) = uVar2;
        uVar4 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar4 + uVar2;
        *(uint *)(param_1 + 0xc) =
             *(int *)(param_1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
        return uVar2;
      }
    }
  }
  return 0;
}
