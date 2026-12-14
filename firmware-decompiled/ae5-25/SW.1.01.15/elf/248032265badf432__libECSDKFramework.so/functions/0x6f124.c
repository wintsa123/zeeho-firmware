// 功能：OurReader::getStructuredErrors：遍历内部错误 deque，把每条 ErrorInfo 的起止偏移与错误消息组装成 StructuredError 追加到输出 vector。
// 名称：getStructuredErrors
// 地址：0x6f124
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::getStructuredErrors() const */

void Json::OurReader::getStructuredErrors(void)

{
  undefined1 *__src;
  uint __n;
  undefined4 *in_r0;
  int *__dest;
  int in_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_5c;
  int *local_54;
  uint local_4c;
  int local_48;
  int local_44;
  undefined1 *local_40;
  uint local_3c;
  undefined1 local_38 [20];

  local_5c = *(int *)(in_r1 + 0x38);
  local_54 = *(int **)(in_r1 + 0x3c);
  iVar4 = *(int *)(in_r1 + 0x30);
  iVar1 = *(int *)(in_r1 + 0x40);
  *in_r0 = 0;
  in_r0[1] = 0;
  in_r0[2] = 0;
  do {
joined_r0x0006f152:
    do {
      if (iVar1 == iVar4) {
        return;
      }
      local_3c = 0;
      local_38[0] = 0;
      local_48 = *(int *)(iVar4 + 4) - *(int *)(in_r1 + 0x68);
      local_44 = *(int *)(iVar4 + 8) - *(int *)(in_r1 + 0x68);
      local_40 = local_38;
      std::__cxx11::string::_M_assign((string *)&local_40);
      __n = local_3c;
      __src = local_40;
      piVar2 = (int *)in_r0[1];
      if (piVar2 == (int *)in_r0[2]) {
        std::
        vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::
        _M_realloc_insert<Json::OurReader::StructuredError_const&>();
      }
      else {
        iVar3 = 0;
        if (piVar2 != (int *)0x0) {
          __dest = piVar2 + 4;
          piVar2[2] = (int)__dest;
          *piVar2 = local_48;
          piVar2[1] = local_44;
          if (local_40 == (undefined1 *)0x0 && local_3c != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          local_4c = local_3c;
          if (local_3c < 0x10) {
            if (local_3c == 1) {
              *(undefined1 *)(piVar2 + 4) = *local_40;
            }
            else if (local_3c != 0) goto LAB_0006f21a;
          }
          else {
            __dest = (int *)std::__cxx11::string::_M_create((uint *)(piVar2 + 2),(uint)&local_4c);
            piVar2[2] = (int)__dest;
            piVar2[4] = local_4c;
LAB_0006f21a:
            memcpy(__dest,__src,__n);
            __dest = (int *)piVar2[2];
          }
          piVar2[3] = local_4c;
          *(undefined1 *)((int)__dest + local_4c) = 0;
          iVar3 = in_r0[1];
        }
        in_r0[1] = iVar3 + 0x20;
      }
      iVar4 = iVar4 + 0x28;
      if (local_40 != local_38) {
        operator_delete(local_40);
        if (local_5c == iVar4) break;
        goto joined_r0x0006f152;
      }
    } while (local_5c != iVar4);
    local_54 = local_54 + 1;
    iVar4 = *local_54;
    local_5c = iVar4 + 0x1e0;
  } while( true );
}
