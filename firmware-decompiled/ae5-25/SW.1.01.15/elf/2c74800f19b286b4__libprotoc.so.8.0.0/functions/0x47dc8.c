// 功能：实现 PrintHandlingOptionalStaticInitializers：输出日志或调试信息；调用 google::protobuf::compiler::cpp::PrintHandlingOptionalStaticInitializers、StaticInitializersForced、google::protobuf::io::Printer::Print、std::__cxx11::string::_M_construct<char_const*>、strlen，使用字符串 "basi…
// 名称：PrintHandlingOptionalStaticInitializers
// 地址：0x47dc8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::PrintHandlingOptionalStaticInitializers(std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   google::protobuf::FileDescriptor const*, google::protobuf::io::Printer*, char const*, char
   const*) */

void google::protobuf::compiler::cpp::PrintHandlingOptionalStaticInitializers
               (map *param_1,FileDescriptor *param_2,Printer *param_3,char *param_4,char *param_5)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined1 **ppuVar4;
  undefined4 *puVar5;
  undefined1 *local_a0;
  int local_9c;
  undefined1 auStack_98 [16];
  undefined4 *local_88;
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  ppuVar4 = &local_a0;
  iVar1 = StaticInitializersForced(param_2);
  if (iVar1 != 0) {
    google::protobuf::io::Printer::Print((map *)param_3,(char *)param_1);
    return;
  }
  local_a0 = auStack_98;
  std::__cxx11::string::_M_construct<char_const*>(&local_a0,&LAB_000750c4,&LAB_000750f0_1,0);
  sVar2 = strlen(param_5);
  if (0x3fffffffU - local_9c < sVar2) {
    std::__throw_length_error("basic_string::append");
LAB_00047fd0:
    std::__throw_length_error("basic_string::append");
  }
  else {
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a0,(uint)param_5);
    ppuVar4 = (undefined1 **)&local_80;
    puVar5 = puVar3 + 2;
    if ((undefined4 *)*puVar3 == puVar5) {
      local_80 = *puVar5;
      uStack_7c = puVar3[3];
      uStack_78 = puVar3[4];
      uStack_74 = puVar3[5];
      local_88 = ppuVar4;
    }
    else {
      local_80 = puVar3[2];
      local_88 = (undefined4 *)*puVar3;
    }
    local_84 = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[1] = 0;
    *puVar3 = puVar5;
    if (0x3fffffffU - local_84 < 6) goto LAB_00047fd0;
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0x750f4);
    puVar5 = puVar3 + 2;
    if ((undefined4 *)*puVar3 == puVar5) {
      local_68 = *puVar5;
      uStack_64 = puVar3[3];
      uStack_60 = puVar3[4];
      uStack_5c = puVar3[5];
      local_70 = &local_68;
    }
    else {
      local_68 = puVar3[2];
      local_70 = (undefined4 *)*puVar3;
    }
    local_6c = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = puVar5;
    puVar3[1] = 0;
    sVar2 = strlen(param_4);
    if (sVar2 <= 0x3fffffffU - local_6c) {
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,(uint)param_4);
      puVar5 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar5) {
        local_50 = *puVar5;
        uStack_4c = puVar3[3];
        uStack_48 = puVar3[4];
        uStack_44 = puVar3[5];
        local_58 = &local_50;
      }
      else {
        local_50 = puVar3[2];
        local_58 = (undefined4 *)*puVar3;
      }
      local_54 = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      *puVar3 = puVar5;
      if (6 < 0x3fffffffU - local_54) {
        puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x750fc);
        puVar5 = puVar3 + 2;
        if ((undefined4 *)*puVar3 == puVar5) {
          local_38 = *puVar5;
          uStack_34 = puVar3[3];
          uStack_30 = puVar3[4];
          uStack_2c = puVar3[5];
          local_40 = &local_38;
        }
        else {
          local_38 = puVar3[2];
          local_40 = (undefined4 *)*puVar3;
        }
        local_3c = puVar3[1];
        *(undefined1 *)(puVar3 + 2) = 0;
        *puVar3 = puVar5;
        puVar3[1] = 0;
        google::protobuf::io::Printer::Print((map *)param_3,(char *)param_1);
        if (local_40 != &local_38) {
          operator_delete(local_40);
        }
        if (local_58 != &local_50) {
          operator_delete(local_58);
        }
        if (local_70 != &local_68) {
          operator_delete(local_70);
        }
        if ((undefined1 **)local_88 != ppuVar4) {
          operator_delete(local_88);
        }
        if (local_a0 == auStack_98) {
          return;
        }
        operator_delete(local_a0);
        return;
      }
      goto LAB_00047fe0;
    }
  }
  std::__throw_length_error("basic_string::append");
LAB_00047fe0:
  std::__throw_length_error("basic_string::append");
  if ((undefined1 **)local_88 != ppuVar4) {
    operator_delete(local_88);
  }
  if (local_a0 != auStack_98) {
    operator_delete(local_a0);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
