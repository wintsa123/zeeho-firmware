// 功能：实现 lockf64：处理相关业务逻辑；调用 fcntl64、fcntl、getpid、coprocessor_movefromRt，按多分支选择处理路径，返回处理结果。
// 名称：lockf64
// 地址：0x41dfdc28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int lockf64(int __fd,int __cmd,__off64_t __len)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int iStack_24;
  __off64_t local_20;
  int local_18;
  undefined4 uStack_14;

  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0x10001;
  local_2c = 0;
  local_20 = __len;
  local_18 = iStack_24;
  switch(__cmd) {
  case 0:
    local_30 = 0x10002;
    iVar2 = fcntl64(__fd,0xd,&local_30);
    return iVar2;
  case 1:
    iVar2 = fcntl64(__fd,0xe,&local_30);
    return iVar2;
  case 2:
    iVar2 = fcntl64(__fd,0xd,&local_30);
    return iVar2;
  case 3:
    local_30 = 0x10000;
    iVar3 = fcntl(__fd,0xc,&local_30);
    iVar2 = local_18;
    if (iVar3 < 0) {
      iVar2 = -1;
    }
    else if (((short)local_30 == 2) || (_Var1 = getpid(), iVar2 == _Var1)) {
      iVar2 = 0;
    }
    else {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar3) = 0xd;
    }
    break;
  default:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
  }
  return iVar2;
}
