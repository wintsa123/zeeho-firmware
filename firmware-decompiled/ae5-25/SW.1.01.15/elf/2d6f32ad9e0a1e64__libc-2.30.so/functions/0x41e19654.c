// 功能：实现 inet6_option_next：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：inet6_option_next
// 地址：0x41e19654
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_option_next(cmsghdr *__cmsg,uint8_t **__tptrp)

{
  uint8_t *puVar1;
  uint uVar2;
  uint8_t *puVar3;
  int *piVar4;
  bool bVar5;

  if (((__cmsg->cmsg_level != 0x29) || (__cmsg->cmsg_type != 0x36 && __cmsg->cmsg_type != 0x3b)) ||
     (__cmsg->cmsg_len < 0xe)) {
    return -1;
  }
  uVar2 = (uint)*(byte *)((int)&__cmsg[1].cmsg_len + 1);
  if (uVar2 * 8 + 0x14 <= __cmsg->cmsg_len) {
    puVar1 = *__tptrp;
    piVar4 = &__cmsg[1].cmsg_type + uVar2 * 2;
    puVar3 = (uint8_t *)((int)&__cmsg[1].cmsg_len + 2);
    if (puVar1 != (uint8_t *)0x0) {
      bVar5 = puVar1 <= puVar3;
      if (puVar3 <= puVar1) {
        bVar5 = piVar4 <= puVar1;
      }
      if (bVar5) {
        return -1;
      }
      if (*puVar1 == '\0') {
        puVar3 = puVar1 + 1;
      }
      else {
        if (piVar4 < puVar1 + 2) {
          return -1;
        }
        puVar3 = puVar1 + puVar1[1] + 2;
        if (piVar4 < puVar3) {
          return -1;
        }
      }
    }
    *__tptrp = puVar3;
    if (puVar3 < piVar4) {
      if (*puVar3 == '\0') {
        return 0;
      }
      if (puVar3 + 2 <= piVar4) {
        if (piVar4 < puVar3 + puVar3[1] + 2) {
          return -1;
        }
        return 0;
      }
    }
  }
  return -1;
}
