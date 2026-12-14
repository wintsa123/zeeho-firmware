// 功能：实现 srandom_r：处理相关业务逻辑；调用 random_r，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：srandom_r
// 地址：0x41d997d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int srandom_r(uint __seed,random_data *__buf)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  int32_t iStack_24;

  if (__buf == (random_data *)0x0) {
    return -1;
  }
  uVar3 = __buf->rand_type;
  if (4 < uVar3) {
    return -1;
  }
  puVar5 = (uint *)__buf->state;
  if (__seed == 0) {
    __seed = 1;
  }
  *puVar5 = __seed;
  if (uVar3 != 0) {
    iVar4 = __buf->rand_deg;
    if (iVar4 < 2) {
      __buf->rptr = (int32_t *)puVar5;
      __buf->fptr = (int32_t *)(puVar5 + __buf->rand_sep);
      iVar4 = iVar4 * 10 + -1;
      if (iVar4 < 0) {
        return 0;
      }
    }
    else {
      iVar2 = 1;
      puVar1 = puVar5;
      do {
        iVar2 = iVar2 + 1;
        __seed = __seed * 0x41a7 + ((int)__seed / 0x1f31d) * -0x7fffffff;
        if ((int)__seed < 0) {
          __seed = __seed + 0x7fffffff;
        }
        puVar1 = puVar1 + 1;
        *puVar1 = __seed;
      } while (iVar4 != iVar2);
      __buf->rptr = (int32_t *)puVar5;
      __buf->fptr = (int32_t *)(puVar5 + __buf->rand_sep);
      iVar4 = iVar4 * 10 + -1;
    }
    do {
      random_r(__buf,&iStack_24);
      bVar6 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar6);
  }
  return 0;
}
