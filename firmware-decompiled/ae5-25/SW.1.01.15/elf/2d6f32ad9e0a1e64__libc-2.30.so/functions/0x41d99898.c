// 功能：实现 initstate_r：处理相关业务逻辑；调用 coprocessor_movefromRt、srandom_r，操作全局量 LAB_41d99952，根据条件分支处理，返回处理结果。
// 名称：initstate_r
// 地址：0x41d99898
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int initstate_r(uint __seed,char *__statebuf,size_t __statelen,random_data *__buf)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int32_t *piVar4;
  int iVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__buf == (random_data *)0x0) {
LAB_41d99952:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return -1;
  }
  piVar4 = __buf->state;
  if (piVar4 != (int32_t *)0x0) {
    if (__buf->rand_type == 0) {
      piVar4[-1] = 0;
    }
    else {
      uVar1 = (int)__buf->rptr - (int)piVar4;
      piVar4[-1] = (uVar1 & 0xfffffffc) + ((int)uVar1 >> 2) + __buf->rand_type;
    }
  }
  if (__statelen < 0x80) {
    if (__statelen < 0x20) {
      if (7 < __statelen) {
        __buf->rand_type = 0;
        __buf->rand_sep = 0;
        __buf->rand_deg = 0;
        __buf->end_ptr = (int32_t *)(__statebuf + 4);
        __buf->state = (int32_t *)(__statebuf + 4);
        srandom_r(__seed,__buf);
        __statebuf[0] = '\0';
        __statebuf[1] = '\0';
        __statebuf[2] = '\0';
        __statebuf[3] = '\0';
        return 0;
      }
      goto LAB_41d99952;
    }
    if (__statelen < 0x40) {
      iVar3 = 0x1c;
      iVar5 = 3;
      iVar2 = 7;
      iVar6 = 1;
    }
    else {
      iVar3 = 0x3c;
      iVar5 = 1;
      iVar2 = 0xf;
      iVar6 = 2;
    }
  }
  else if (__statelen < 0x100) {
    iVar5 = 3;
    iVar3 = 0x7c;
    iVar6 = 3;
    iVar2 = 0x1f;
  }
  else {
    iVar3 = 0xfc;
    iVar5 = 1;
    iVar2 = 0x3f;
    iVar6 = 4;
  }
  piVar4 = (int32_t *)(__statebuf + 4);
  __buf->rand_deg = iVar2;
  __buf->rand_sep = iVar5;
  __buf->rand_type = iVar6;
  __buf->state = piVar4;
  __buf->end_ptr = (int32_t *)((int)piVar4 + iVar3);
  srandom_r(__seed,__buf);
  uVar1 = (int)__buf->rptr - (int)piVar4;
  *(uint *)__statebuf = (uVar1 & 0xfffffffc) + ((int)uVar1 >> 2) + iVar6;
  return 0;
}
