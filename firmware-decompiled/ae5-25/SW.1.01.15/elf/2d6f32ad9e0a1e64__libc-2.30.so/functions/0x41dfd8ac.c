// 功能：实现 fcntl：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41e02a08、FUN_41dc33cc，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：fcntl
// 地址：0x41dfd8ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 *in_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined2 local_50;
  undefined2 local_4e;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;

  switch(__cmd) {
  case 7:
  case 0xe:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + -0x4c0) == 0) {
      uVar3 = FUN_41d88d10(__fd,__cmd,in_r2);
      if (uVar3 < 0xfffff001) {
        return uVar3;
      }
      *(uint *)((undefined *)0x8 + iVar2) = -uVar3;
      return -1;
    }
    uVar4 = FUN_41dc335c();
    uVar3 = FUN_41d88d10(__fd,__cmd,in_r2,uVar4);
    uVar4 = extraout_r3;
    if (0xfffff000 < uVar3) {
      iVar1 = -uVar3;
      uVar3 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar2) = iVar1;
    }
    break;
  default:
    iVar2 = FUN_41e02a08(__fd,__cmd,in_r2);
    return iVar2;
  case 0x24:
  case 0x25:
    local_48 = *(int *)(in_r2 + 2);
    local_50 = *in_r2;
    local_4e = in_r2[1];
    iStack_44 = local_48 >> 0x1f;
    local_38 = *(undefined4 *)(in_r2 + 6);
    local_40 = *(int *)(in_r2 + 4);
    iStack_3c = local_40 >> 0x1f;
    uVar3 = FUN_41d88d10(__fd,__cmd,&local_50);
    if (0xfffff000 < uVar3) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(uint *)((undefined *)0x8 + iVar2) = -uVar3;
      return -1;
    }
    if ((iStack_44 == local_48 >> 0x1f) && (iStack_3c == local_40 >> 0x1f)) {
      *in_r2 = local_50;
      in_r2[1] = local_4e;
      *(int *)(in_r2 + 2) = local_48;
      *(int *)(in_r2 + 4) = local_40;
      *(undefined4 *)(in_r2 + 6) = local_38;
      return uVar3;
    }
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x4b;
    return -1;
  case 0x26:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_50 = *in_r2;
    local_4e = in_r2[1];
    local_48 = *(int *)(in_r2 + 2);
    local_40 = *(int *)(in_r2 + 4);
    local_38 = *(undefined4 *)(in_r2 + 6);
    iStack_44 = local_48 >> 0x1f;
    iStack_3c = local_40 >> 0x1f;
    if (*(int *)(iVar2 + -0x4c0) == 0) {
      uVar3 = FUN_41d88d10(__fd,0x26,&local_50);
      if (uVar3 < 0xfffff001) {
        return uVar3;
      }
      *(uint *)((undefined *)0x8 + iVar2) = -uVar3;
      return -1;
    }
    uVar4 = FUN_41dc335c();
    uVar3 = FUN_41d88d10(__fd,0x26,&local_50,uVar4);
    uVar4 = extraout_r3_00;
    if (0xfffff000 < uVar3) {
      iVar1 = -uVar3;
      uVar3 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar2) = iVar1;
    }
  }
  FUN_41dc33cc(uVar4);
  return uVar3;
}
