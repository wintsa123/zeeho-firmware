// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007867c、gethostbyname、__h_errno_location、__xmlIOErr、memcpy，使用字符串 "Authoritive host not found"，并访问全局量 LAB_00078974，按多分支选择处理路径。
// 名称：FUN_000787e8
// 地址：0x787e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000787e8(char *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  hostent *phVar4;
  int *piVar5;
  char *pcVar6;
  addrinfo *paVar7;
  undefined4 *puVar8;
  addrinfo *local_88;
  undefined4 local_84;
  addrinfo *paStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 local_74;
  addrinfo *paStack_70;
  int local_6c;
  int local_68;
  addrinfo *paStack_64;
  int iStack_60;
  int iStack_5c;
  addrinfo local_58;

  pcVar6 = (char *)0x0;
  paVar7 = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_74 = 0;
  local_68 = 0;
  local_84 = 0;
  paStack_80 = paVar7;
  iStack_78 = iVar3;
  paStack_70 = paVar7;
  local_6c = iStack_7c;
  paStack_64 = paVar7;
  iStack_60 = iStack_7c;
  iStack_5c = iVar3;
  iVar2 = FUN_0007867c();
  uVar1 = (ushort)(param_2 >> 8);
  if (iVar2 == 0) {
    phVar4 = gethostbyname(param_1);
    if (phVar4 == (hostent *)0x0) {
      piVar5 = __h_errno_location();
      switch(*piVar5) {
      case 1:
        pcVar6 = "Authoritive host not found";
        break;
      case 2:
        pcVar6 = "Non-authoritive host not found or server failure.";
        break;
      case 3:
        pcVar6 = "Non-recoverable errors:  FORMERR, REFUSED, or NOTIMP.";
        break;
      case 4:
        pcVar6 = "Valid name, no data record of requested type.";
        break;
      default:
        pcVar6 = "No error text defined.";
      }
LAB_00078974:
      __xmlIOErr(10,0,pcVar6);
      return -1;
    }
    uVar1 = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
    iVar3 = 0;
    pcVar6 = *phVar4->h_addr_list;
    while (pcVar6 != (char *)0x0) {
      if (phVar4->h_addrtype == 2) {
        if (4 < (uint)phVar4->h_length) goto LAB_00078970;
        memcpy(&local_88,pcVar6,phVar4->h_length);
        local_84 = CONCAT22(uVar1,2);
        paStack_80 = local_88;
        puVar8 = &local_84;
      }
      else {
        iVar2 = FUN_0007867c();
        if (iVar2 == 0) {
          return -1;
        }
        if (phVar4->h_addrtype != 10) {
          return -1;
        }
        if (0x10 < (uint)phVar4->h_length) {
LAB_00078970:
          pcVar6 = "address size mismatch\n";
          goto LAB_00078974;
        }
        memcpy(&local_58,*(void **)((int)phVar4->h_addr_list + iVar3),phVar4->h_length);
        local_74 = CONCAT22(uVar1,10);
        local_6c = local_58.ai_flags;
        local_68 = local_58.ai_family;
        paStack_64 = (addrinfo *)local_58.ai_socktype;
        iStack_60 = local_58.ai_protocol;
        puVar8 = &local_74;
      }
      iVar3 = iVar3 + 4;
      iVar2 = FUN_0007869c(puVar8);
      if (iVar2 != -1) {
        return iVar2;
      }
      pcVar6 = *(char **)((int)phVar4->h_addr_list + iVar3);
    }
  }
  else {
    local_58.ai_socktype = 1;
    local_88 = (addrinfo *)0x0;
    local_58.ai_flags = (int)pcVar6;
    local_58.ai_family = (int)paVar7;
    local_58.ai_protocol = iVar3;
    local_58.ai_addrlen = (socklen_t)pcVar6;
    local_58.ai_addr = (sockaddr *)paVar7;
    local_58.ai_canonname = pcVar6;
    local_58.ai_next = paVar7;
    iVar3 = getaddrinfo(param_1,(char *)0x0,&local_58,&local_88);
    if (iVar3 != 0) {
      __xmlIOErr(10,0,"getaddrinfo failed\n");
      return -1;
    }
    if (local_88 != (addrinfo *)0x0) {
      uVar1 = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
      paVar7 = local_88;
      do {
        if (paVar7->ai_family == 2) {
          if (0x10 < paVar7->ai_addrlen) {
            __xmlIOErr(10,0,"address size mismatch\n");
            freeaddrinfo(local_88);
            return -1;
          }
          memcpy(&local_84,paVar7->ai_addr,paVar7->ai_addrlen);
          local_84 = CONCAT22(uVar1,(undefined2)local_84);
          iVar3 = FUN_0007869c(&local_84);
joined_r0x00078866:
          if (iVar3 != -1) {
            freeaddrinfo(local_88);
            return iVar3;
          }
        }
        else {
          iVar3 = FUN_0007867c();
          if ((iVar3 != 0) && (paVar7->ai_family == 10)) {
            if (0x1c < paVar7->ai_addrlen) {
              __xmlIOErr(10,0,"address size mismatch\n");
              freeaddrinfo(local_88);
              return -1;
            }
            memcpy(&local_74,paVar7->ai_addr,paVar7->ai_addrlen);
            local_74 = CONCAT22(uVar1,(undefined2)local_74);
            iVar3 = FUN_0007869c(&local_74);
            goto joined_r0x00078866;
          }
        }
        paVar7 = paVar7->ai_next;
      } while (paVar7 != (addrinfo *)0x0);
      if (local_88 != (addrinfo *)0x0) {
        freeaddrinfo(local_88);
      }
    }
  }
  return -1;
}
