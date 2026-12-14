// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::ECContext::init、pthread_mutex_lock、std::__throw_system_error、__xstat、DataMemoryBarrier，使用字符串 "%s"，并访问全局量 LAB_0011eb5a，根据条件分支处理。
// 名称：init
// 地址：0x11eb00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::init(CarbitECSDK::ECAuthentication const&, CarbitECSDK::ECCarDescription
   const&, CarbitECSDK::ECOptions const&) */

undefined4 __thiscall
CarbitECSDK::ECContext::init
          (ECContext *this,ECAuthentication *param_1,ECCarDescription *param_2,ECOptions *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *__s;
  ECContext *__s_00;
  uint uVar4;
  string *this_00;
  undefined1 *local_4d8 [2];
  undefined1 auStack_4d0 [16];
  char local_4c0 [64];
  stat sStack_480;
  char local_428 [1028];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = __xstat(3,(char *)param_3,&sStack_480);
  if (iVar1 == 0) {
    if ((int)(sStack_480.st_mode << 0x11) < 0) {
      if ((int)(sStack_480.st_mode << 0x18) < 0) {
        *(undefined4 *)(this + 0x18) = 0;
        this[0x1ac] = (ECContext)0x0;
        DataMemoryBarrier(0x1b);
        this[0x189] = (ECContext)0x0;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        this[0x188] = (ECContext)0x0;
        DataMemoryBarrier(0x1b);
        __s_00 = this + 0x1b0;
        std::
        _Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        ::clear((_Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x18c));
        *(undefined4 *)(this + 0x20) = 0;
        **(undefined1 **)(this + 0x1c) = 0;
        this_00 = (string *)(this + 0x1c);
        *(undefined4 *)(this + 0x68) = 0;
        **(undefined1 **)(this + 100) = 0;
        *(undefined4 *)(this + 0x80) = 0;
        **(undefined1 **)(this + 0x7c) = 0;
        *(undefined4 *)(this + 0x98) = 0;
        **(undefined1 **)(this + 0x94) = 0;
        memcpy(__s_00,param_1,0x1110);
        this[0x298f] = (ECContext)0x0;
        this[0x2990] = (ECContext)0x1;
        std::
        _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        ::clear((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x29fc));
        *(undefined4 *)(this + 0x2a24) = 0;
        **(undefined1 **)(this + 0x2a20) = 0;
        memset(local_4c0,0,0x40);
        if (this[0x1304] == (ECContext)0x0) {
          memcpy(this + 0x12c0,param_2,0x40c);
        }
        else {
          snprintf(local_4c0,0x40,"%s",(char *)(this + 0x1304));
          memcpy(this + 0x12c0,param_2,0x40c);
          if (local_4c0[0] != '\0') {
            snprintf((char *)(this + 0x1304),0x40,"%s",local_4c0);
          }
        }
        memcpy(this + 0x16cc,param_3,0x1120);
        memset(local_428,0,0x400);
        uVar4 = 0;
        if (*(int *)(this + 0x20) != 0) {
          iVar1 = std::__cxx11::string::compare(this_00,"");
          if (iVar1 != 0) {
            snprintf(local_428,0x400,"%s",*(char **)(this + 0x1c));
          }
          uVar4 = *(uint *)(this + 0x20);
        }
        sVar2 = strlen((char *)__s_00);
        std::__cxx11::string::_M_replace(this_00,0,uVar4,(char *)__s_00,sVar2);
        if (local_428[0] != '\0') {
          *(undefined4 *)(this + 0x20) = 0;
          **(undefined1 **)(this + 0x1c) = 0;
          sVar2 = strlen(local_428);
          std::__cxx11::string::_M_replace(this_00,0,*(uint *)(this + 0x20),local_428,sVar2);
        }
        this[0x1ad] = (ECContext)0x0;
        if ((*(uint *)(this + 0xdb4) & 2) == 0) {
          if (this[0xdbc] != (ECContext)0x0) {
            sVar2 = strlen((char *)(this + 0xdbc));
            std::__cxx11::string::_M_replace
                      ((string *)(this + 0x2a50),0,*(uint *)(this + 0x2a54),(char *)(this + 0xdbc),
                       sVar2);
          }
        }
        else {
          *(undefined4 *)(this + 0x2a54) = 0;
          **(undefined1 **)(this + 0x2a50) = 0;
        }
        ecLog(1,2,"INFO","[ECContext]init: clientSetInfo=%s, forceUpdate=%d",
              *(undefined4 *)(this + 0x2a50),this[0x11bc]);
        *(undefined4 *)(this + 0x27f4) = *(undefined4 *)(this + 0x27f0);
        __s = *(char **)(param_3 + 0x1020);
        uVar3 = 0;
        if (__s != (char *)0x0) {
          local_4d8[0] = auStack_4d0;
          sVar2 = strlen(__s);
          FUN_0011a0e8((string *)local_4d8,__s,__s + sVar2);
          parseStr2ConfigEC(this,(string *)local_4d8);
          if (local_4d8[0] != auStack_4d0) {
            operator_delete(local_4d8[0]);
          }
        }
        goto LAB_0011eb5a;
      }
      ecLog(1,4,"ERROR","[ECContext]init: ECOptions.workspace doesn\'t have write permission, %s",
            param_3);
    }
    else {
      ecLog(1,4,"ERROR","[ECContext]init: ECOptions.workspace was a file, not a directory, %s",
            param_3);
    }
  }
  else {
    ecLog(1,4,"ERROR","[ECContext]init: ECOptions.workspace doesn\'t existed, %s",param_3);
  }
  uVar3 = 0xfffffffe;
LAB_0011eb5a:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar3;
}
